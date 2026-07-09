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

// Function: FUN_00679530
// Address: 0x679530 - 0x6795c0
void FUN_00679530_0x679530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00679530_0x679530");
#endif

    switch (ctx->pc) {
        case 0x679540u: goto label_679540;
        case 0x679548u: goto label_679548;
        case 0x679550u: goto label_679550;
        case 0x679558u: goto label_679558;
        case 0x679560u: goto label_679560;
        case 0x679568u: goto label_679568;
        case 0x679570u: goto label_679570;
        case 0x679578u: goto label_679578;
        case 0x679580u: goto label_679580;
        case 0x679588u: goto label_679588;
        case 0x679590u: goto label_679590;
        case 0x679598u: goto label_679598;
        case 0x6795b0u: goto label_6795b0;
        default: break;
    }

    ctx->pc = 0x679530u;

    // 0x679530: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x679530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x679534: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x679534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x679538: 0xc087dc0  jal         func_21F700
    ctx->pc = 0x679538u;
    SET_GPR_U32(ctx, 31, 0x679540u);
    ctx->pc = 0x21F700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F700u, 0x679538u, 0x679540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679540u;
label_679540:
    // 0x679540: 0xc088148  jal         func_220520
    ctx->pc = 0x679540u;
    SET_GPR_U32(ctx, 31, 0x679548u);
    ctx->pc = 0x220520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220520u, 0x679540u, 0x679548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679548u;
label_679548:
    // 0x679548: 0xc088b56  jal         func_222D58
    ctx->pc = 0x679548u;
    SET_GPR_U32(ctx, 31, 0x679550u);
    ctx->pc = 0x222D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222D58u, 0x679548u, 0x679550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679550u;
label_679550:
    // 0x679550: 0xc08941a  jal         func_225068
    ctx->pc = 0x679550u;
    SET_GPR_U32(ctx, 31, 0x679558u);
    ctx->pc = 0x225068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225068u, 0x679550u, 0x679558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679558u;
label_679558:
    // 0x679558: 0xc19e93a  jal         func_67A4E8
    ctx->pc = 0x679558u;
    SET_GPR_U32(ctx, 31, 0x679560u);
    ctx->pc = 0x67A4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A4E8u, 0x679558u, 0x679560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679560u;
label_679560:
    // 0x679560: 0xc088764  jal         func_221D90
    ctx->pc = 0x679560u;
    SET_GPR_U32(ctx, 31, 0x679568u);
    ctx->pc = 0x221D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221D90u, 0x679560u, 0x679568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679568u;
label_679568:
    // 0x679568: 0xc089652  jal         func_225948
    ctx->pc = 0x679568u;
    SET_GPR_U32(ctx, 31, 0x679570u);
    ctx->pc = 0x225948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225948u, 0x679568u, 0x679570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679570u;
label_679570:
    // 0x679570: 0xc089c2e  jal         func_2270B8
    ctx->pc = 0x679570u;
    SET_GPR_U32(ctx, 31, 0x679578u);
    ctx->pc = 0x2270B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2270B8u, 0x679570u, 0x679578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679578u;
label_679578:
    // 0x679578: 0xc089eb0  jal         func_227AC0
    ctx->pc = 0x679578u;
    SET_GPR_U32(ctx, 31, 0x679580u);
    ctx->pc = 0x227AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227AC0u, 0x679578u, 0x679580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679580u;
label_679580:
    // 0x679580: 0xc19ed42  jal         func_67B508
    ctx->pc = 0x679580u;
    SET_GPR_U32(ctx, 31, 0x679588u);
    ctx->pc = 0x67B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67B508u, 0x679580u, 0x679588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679588u;
label_679588:
    // 0x679588: 0xc194b5c  jal         func_652D70
    ctx->pc = 0x679588u;
    SET_GPR_U32(ctx, 31, 0x679590u);
    ctx->pc = 0x67958Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679588u;
    // 0x67958c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652D70u, 0x679588u, 0x679590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679590u;
label_679590:
    // 0x679590: 0xc19f290  jal         func_67CA40
    ctx->pc = 0x679590u;
    SET_GPR_U32(ctx, 31, 0x679598u);
    ctx->pc = 0x67CA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67CA40u, 0x679590u, 0x679598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679598u;
label_679598:
    // 0x679598: 0x9386a596  lbu         $a2, -0x5A6A($gp)
    ctx->pc = 0x679598u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944150)));
    // 0x67959c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x67959cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6795a0: 0x24a57d00  addiu       $a1, $a1, 0x7D00
    ctx->pc = 0x6795a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32000));
    // 0x6795a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6795a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6795a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6795A8u;
    SET_GPR_U32(ctx, 31, 0x6795B0u);
    ctx->pc = 0x6795ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6795A8u;
    // 0x6795ac: 0xa380a594  sb          $zero, -0x5A6C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944148), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6795A8u, 0x6795B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6795B0u;
label_6795b0:
    // 0x6795b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6795b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6795b4: 0xa380a596  sb          $zero, -0x5A6A($gp)
    ctx->pc = 0x6795b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944150), (uint8_t)GPR_U32(ctx, 0));
    // 0x6795b8: 0x3e00008  jr          $ra
    ctx->pc = 0x6795B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6795BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6795B8u;
        // 0x6795bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6795B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6795C0u;
}
