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

// Function: sub_0060D568
// Address: 0x60d568 - 0x60d5e8
void sub_0060D568_0x60d568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0060D568_0x60d568");
#endif

    switch (ctx->pc) {
        case 0x60d57cu: goto label_60d57c;
        case 0x60d584u: goto label_60d584;
        case 0x60d594u: goto label_60d594;
        case 0x60d59cu: goto label_60d59c;
        case 0x60d5bcu: goto label_60d5bc;
        case 0x60d5c4u: goto label_60d5c4;
        case 0x60d5ccu: goto label_60d5cc;
        case 0x60d5d4u: goto label_60d5d4;
        default: break;
    }

    ctx->pc = 0x60d568u;

    // 0x60d568: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x60d568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x60d56c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x60d56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x60d570: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x60d570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x60d574: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x60D574u;
    SET_GPR_U32(ctx, 31, 0x60D57Cu);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x60D574u, 0x60D57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D57Cu;
label_60d57c:
    // 0x60d57c: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x60D57Cu;
    SET_GPR_U32(ctx, 31, 0x60D584u);
    ctx->pc = 0x60D580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60D57Cu;
    // 0x60d580: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x60D57Cu, 0x60D584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D584u;
label_60d584:
    // 0x60d584: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x60D584u;
    {
        const bool branch_taken_0x60d584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x60d584) {
            ctx->pc = 0x60D594u;
            goto label_60d594;
        }
    }
    ctx->pc = 0x60D58Cu;
    // 0x60d58c: 0xc182af6  jal         func_60ABD8
    ctx->pc = 0x60D58Cu;
    SET_GPR_U32(ctx, 31, 0x60D594u);
    ctx->pc = 0x60ABD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60ABD8u, 0x60D58Cu, 0x60D594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D594u;
label_60d594:
    // 0x60d594: 0xc1836c2  jal         func_60DB08
    ctx->pc = 0x60D594u;
    SET_GPR_U32(ctx, 31, 0x60D59Cu);
    ctx->pc = 0x60DB08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60DB08u, 0x60D594u, 0x60D59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D59Cu;
label_60d59c:
    // 0x60d59c: 0x96020124  lhu         $v0, 0x124($s0)
    ctx->pc = 0x60d59cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 292)));
    // 0x60d5a0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x60d5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x60d5a4: 0xa6020124  sh          $v0, 0x124($s0)
    ctx->pc = 0x60d5a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 292), (uint16_t)GPR_U32(ctx, 2));
    // 0x60d5a8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x60d5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x60d5ac: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x60D5ACu;
    {
        const bool branch_taken_0x60d5ac = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x60d5ac) {
            ctx->pc = 0x60D5BCu;
            goto label_60d5bc;
        }
    }
    ctx->pc = 0x60D5B4u;
    // 0x60d5b4: 0xc183710  jal         func_60DC40
    ctx->pc = 0x60D5B4u;
    SET_GPR_U32(ctx, 31, 0x60D5BCu);
    ctx->pc = 0x60DC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60DC40u, 0x60D5B4u, 0x60D5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D5BCu;
label_60d5bc:
    // 0x60d5bc: 0xc182f46  jal         func_60BD18
    ctx->pc = 0x60D5BCu;
    SET_GPR_U32(ctx, 31, 0x60D5C4u);
    ctx->pc = 0x60BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60BD18u, 0x60D5BCu, 0x60D5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D5C4u;
label_60d5c4:
    // 0x60d5c4: 0xc182faa  jal         func_60BEA8
    ctx->pc = 0x60D5C4u;
    SET_GPR_U32(ctx, 31, 0x60D5CCu);
    ctx->pc = 0x60BEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60BEA8u, 0x60D5C4u, 0x60D5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D5CCu;
label_60d5cc:
    // 0x60d5cc: 0xc182fbc  jal         func_60BEF0
    ctx->pc = 0x60D5CCu;
    SET_GPR_U32(ctx, 31, 0x60D5D4u);
    ctx->pc = 0x60BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60BEF0u, 0x60D5CCu, 0x60D5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60D5D4u;
label_60d5d4:
    // 0x60d5d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x60d5d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60d5d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x60d5d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60d5dc: 0x3e00008  jr          $ra
    ctx->pc = 0x60D5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60D5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60D5DCu;
        // 0x60d5e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60D5DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60D5E4u;
    // 0x60d5e4: 0x0  nop
    ctx->pc = 0x60d5e4u;
    // NOP
}
