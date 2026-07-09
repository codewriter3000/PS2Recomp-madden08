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

// Function: FUN_0023c5e0
// Address: 0x23c5e0 - 0x23c650
void FUN_0023c5e0_0x23c5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023c5e0_0x23c5e0");
#endif

    switch (ctx->pc) {
        case 0x23c5f0u: goto label_23c5f0;
        case 0x23c5f8u: goto label_23c5f8;
        case 0x23c600u: goto label_23c600;
        case 0x23c628u: goto label_23c628;
        default: break;
    }

    ctx->pc = 0x23c5e0u;

    // 0x23c5e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23c5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23c5e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23c5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23c5e8: 0xc099aa0  jal         func_266A80
    ctx->pc = 0x23C5E8u;
    SET_GPR_U32(ctx, 31, 0x23C5F0u);
    ctx->pc = 0x23C5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C5E8u;
    // 0x23c5ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A80u, 0x23C5E8u, 0x23C5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C5F0u;
label_23c5f0:
    // 0x23c5f0: 0xc0996b6  jal         func_265AD8
    ctx->pc = 0x23C5F0u;
    SET_GPR_U32(ctx, 31, 0x23C5F8u);
    ctx->pc = 0x265AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265AD8u, 0x23C5F0u, 0x23C5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C5F8u;
label_23c5f8:
    // 0x23c5f8: 0xc10e6e0  jal         func_439B80
    ctx->pc = 0x23C5F8u;
    SET_GPR_U32(ctx, 31, 0x23C600u);
    ctx->pc = 0x439B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439B80u, 0x23C5F8u, 0x23C600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C600u;
label_23c600:
    // 0x23c600: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x23c600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x23c604: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x23c604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x23c608: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x23c608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23c60c: 0xaf82dec0  sw          $v0, -0x2140($gp)
    ctx->pc = 0x23c60cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958784), GPR_U32(ctx, 2));
    // 0x23c610: 0xaf83dec4  sw          $v1, -0x213C($gp)
    ctx->pc = 0x23c610u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958788), GPR_U32(ctx, 3));
    // 0x23c614: 0x2786ded0  addiu       $a2, $gp, -0x2130
    ctx->pc = 0x23c614u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294958800));
    // 0x23c618: 0xaf84dec8  sw          $a0, -0x2138($gp)
    ctx->pc = 0x23c618u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958792), GPR_U32(ctx, 4));
    // 0x23c61c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23c61cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c620: 0xa780decc  sh          $zero, -0x2134($gp)
    ctx->pc = 0x23c620u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294958796), (uint16_t)GPR_U32(ctx, 0));
    // 0x23c624: 0xa780dece  sh          $zero, -0x2132($gp)
    ctx->pc = 0x23c624u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294958798), (uint16_t)GPR_U32(ctx, 0));
label_23c628:
    // 0x23c628: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x23c628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x23c62c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x23c62cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x23c630: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x23c630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x23c634: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x23c634u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23c638: 0x2ca20004  sltiu       $v0, $a1, 0x4
    ctx->pc = 0x23c638u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x23c63c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23C63Cu;
    {
        const bool branch_taken_0x23c63c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23C640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C63Cu;
        // 0x23c640: 0xa4600000  sh          $zero, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c63c) {
            ctx->pc = 0x23C628u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_23c628;
        }
    }
    ctx->pc = 0x23C644u;
    // 0x23c644: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23c644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c648: 0x3e00008  jr          $ra
    ctx->pc = 0x23C648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C648u;
        // 0x23c64c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C650u;
}
