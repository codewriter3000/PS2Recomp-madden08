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

// Function: sub_005345E8
// Address: 0x5345e8 - 0x534630
void sub_005345E8_0x5345e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005345E8_0x5345e8");
#endif

    switch (ctx->pc) {
        case 0x5345fcu: goto label_5345fc;
        case 0x53460cu: goto label_53460c;
        default: break;
    }

    ctx->pc = 0x5345e8u;

    // 0x5345e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5345e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5345ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5345ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5345f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5345f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5345f4: 0xc1490b0  jal         func_5242C0
    ctx->pc = 0x5345F4u;
    SET_GPR_U32(ctx, 31, 0x5345FCu);
    ctx->pc = 0x5345F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5345F4u;
    // 0x5345f8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5242C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5242C0u, 0x5345F4u, 0x5345FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5345FCu;
label_5345fc:
    // 0x5345fc: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5345FCu;
    {
        const bool branch_taken_0x5345fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5345fc) {
            ctx->pc = 0x534600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5345FCu;
            // 0x534600: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53461Cu;
            goto label_53461c;
        }
    }
    ctx->pc = 0x534604u;
    // 0x534604: 0xc1490b0  jal         func_5242C0
    ctx->pc = 0x534604u;
    SET_GPR_U32(ctx, 31, 0x53460Cu);
    ctx->pc = 0x5242C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5242C0u, 0x534604u, 0x53460Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53460Cu;
label_53460c:
    // 0x53460c: 0x90430014  lbu         $v1, 0x14($v0)
    ctx->pc = 0x53460cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x534610: 0x10700002  beq         $v1, $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x534610u;
    {
        const bool branch_taken_0x534610 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x534614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534610u;
        // 0x534614: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534610) {
            ctx->pc = 0x53461Cu;
            goto label_53461c;
        }
    }
    ctx->pc = 0x534618u;
    // 0x534618: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x534618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_53461c:
    // 0x53461c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x53461cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x534620: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x534620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x534624: 0x3e00008  jr          $ra
    ctx->pc = 0x534624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x534628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534624u;
        // 0x534628: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x534624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53462Cu;
    // 0x53462c: 0x0  nop
    ctx->pc = 0x53462cu;
    // NOP
}
