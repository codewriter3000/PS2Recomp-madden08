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

// Function: FUN_005cb5d0
// Address: 0x5cb5d0 - 0x5cb628
void FUN_005cb5d0_0x5cb5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005cb5d0_0x5cb5d0");
#endif

    switch (ctx->pc) {
        case 0x5cb5e4u: goto label_5cb5e4;
        case 0x5cb5ecu: goto label_5cb5ec;
        case 0x5cb5f4u: goto label_5cb5f4;
        case 0x5cb5fcu: goto label_5cb5fc;
        case 0x5cb618u: goto label_5cb618;
        default: break;
    }

    ctx->pc = 0x5cb5d0u;

    // 0x5cb5d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5cb5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5cb5d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5cb5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5cb5d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5cb5d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5cb5dc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CB5DCu;
    SET_GPR_U32(ctx, 31, 0x5CB5E4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CB5DCu, 0x5CB5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB5E4u;
label_5cb5e4:
    // 0x5cb5e4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5CB5E4u;
    SET_GPR_U32(ctx, 31, 0x5CB5ECu);
    ctx->pc = 0x5CB5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB5E4u;
    // 0x5cb5e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5CB5E4u, 0x5CB5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB5ECu;
label_5cb5ec:
    // 0x5cb5ec: 0xc172cf8  jal         func_5CB3E0
    ctx->pc = 0x5CB5ECu;
    SET_GPR_U32(ctx, 31, 0x5CB5F4u);
    ctx->pc = 0x5CB5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB5ECu;
    // 0x5cb5f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CB3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB3E0u, 0x5CB5ECu, 0x5CB5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB5F4u;
label_5cb5f4:
    // 0x5cb5f4: 0xc172c14  jal         func_5CB050
    ctx->pc = 0x5CB5F4u;
    SET_GPR_U32(ctx, 31, 0x5CB5FCu);
    ctx->pc = 0x5CB050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB050u, 0x5CB5F4u, 0x5CB5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB5FCu;
label_5cb5fc:
    // 0x5cb5fc: 0x8f83996c  lw          $v1, -0x6694($gp)
    ctx->pc = 0x5cb5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cb600: 0x8e041558  lw          $a0, 0x1558($s0)
    ctx->pc = 0x5cb600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5464)));
    // 0x5cb604: 0x8c6202dc  lw          $v0, 0x2DC($v1)
    ctx->pc = 0x5cb604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 732)));
    // 0x5cb608: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CB608u;
    {
        const bool branch_taken_0x5cb608 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5CB60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB608u;
        // 0x5cb60c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb608) {
            ctx->pc = 0x5CB61Cu;
            goto label_5cb61c;
        }
    }
    ctx->pc = 0x5CB610u;
    // 0x5cb610: 0xc172d4e  jal         func_5CB538
    ctx->pc = 0x5CB610u;
    SET_GPR_U32(ctx, 31, 0x5CB618u);
    ctx->pc = 0x5CB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB538u, 0x5CB610u, 0x5CB618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB618u;
label_5cb618:
    // 0x5cb618: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5cb618u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5cb61c:
    // 0x5cb61c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5cb61cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5cb620: 0x3e00008  jr          $ra
    ctx->pc = 0x5CB620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CB624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB620u;
        // 0x5cb624: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CB620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CB628u;
}
