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

// Function: sub_002AD758
// Address: 0x2ad758 - 0x2ad7a8
void sub_002AD758_0x2ad758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AD758_0x2ad758");
#endif

    switch (ctx->pc) {
        case 0x2ad77cu: goto label_2ad77c;
        case 0x2ad798u: goto label_2ad798;
        default: break;
    }

    ctx->pc = 0x2ad758u;

    // 0x2ad758: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2ad758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2ad75c: 0x8c422f2c  lw          $v0, 0x2F2C($v0)
    ctx->pc = 0x2ad75cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912F2Cu));
    // 0x2ad760: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ad760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ad764: 0x3c054955  lui         $a1, 0x4955
    ctx->pc = 0x2ad764u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18773 << 16));
    // 0x2ad768: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ad768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ad76c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ad76cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad770: 0x34a5534f  ori         $a1, $a1, 0x534F
    ctx->pc = 0x2ad770u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    // 0x2ad774: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2AD774u;
    SET_GPR_U32(ctx, 31, 0x2AD77Cu);
    ctx->pc = 0x2AD778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD774u;
    // 0x2ad778: 0xaf8257cc  sw          $v0, 0x57CC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22476), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2AD774u, 0x2AD77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD77Cu;
label_2ad77c:
    // 0x2ad77c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2AD77Cu;
    {
        const bool branch_taken_0x2ad77c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD77Cu;
        // 0x2ad780: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad77c) {
            ctx->pc = 0x2AD798u;
            goto label_2ad798;
        }
    }
    ctx->pc = 0x2AD784u;
    // 0x2ad784: 0x3c054955  lui         $a1, 0x4955
    ctx->pc = 0x2ad784u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18773 << 16));
    // 0x2ad788: 0xa382014e  sb          $v0, 0x14E($gp)
    ctx->pc = 0x2ad788u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 334), (uint8_t)GPR_U32(ctx, 2));
    // 0x2ad78c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ad78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad790: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2AD790u;
    SET_GPR_U32(ctx, 31, 0x2AD798u);
    ctx->pc = 0x2AD794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD790u;
    // 0x2ad794: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2AD790u, 0x2AD798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD798u;
label_2ad798:
    // 0x2ad798: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ad798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ad79c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AD79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AD7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD79Cu;
        // 0x2ad7a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AD79Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AD7A4u;
    // 0x2ad7a4: 0x0  nop
    ctx->pc = 0x2ad7a4u;
    // NOP
}
