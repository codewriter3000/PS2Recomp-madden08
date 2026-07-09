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

// Function: sub_00377748
// Address: 0x377748 - 0x3777a0
void sub_00377748_0x377748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00377748_0x377748");
#endif

    switch (ctx->pc) {
        case 0x377774u: goto label_377774;
        case 0x377788u: goto label_377788;
        default: break;
    }

    ctx->pc = 0x377748u;

    // 0x377748: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x377748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37774c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37774cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x377750: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x377750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x377754: 0x2442d388  addiu       $v0, $v0, -0x2C78
    ctx->pc = 0x377754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955912));
    // 0x377758: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x377758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37775c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37775cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x377760: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x377760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x377764: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x377764u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x377768: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x377768u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x37776c: 0xc115cda  jal         func_457368
    ctx->pc = 0x37776Cu;
    SET_GPR_U32(ctx, 31, 0x377774u);
    ctx->pc = 0x377770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37776Cu;
    // 0x377770: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x37776Cu, 0x377774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377774u;
label_377774:
    // 0x377774: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x377774u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x377778: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x377778u;
    {
        const bool branch_taken_0x377778 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37777Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377778u;
        // 0x37777c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x377778) {
            ctx->pc = 0x37778Cu;
            goto label_37778c;
        }
    }
    ctx->pc = 0x377780u;
    // 0x377780: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x377780u;
    SET_GPR_U32(ctx, 31, 0x377788u);
    ctx->pc = 0x377784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377780u;
    // 0x377784: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x377780u, 0x377788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377788u;
label_377788:
    // 0x377788: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x377788u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37778c:
    // 0x37778c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37778cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x377790: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x377790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x377794: 0x3e00008  jr          $ra
    ctx->pc = 0x377794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x377798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377794u;
        // 0x377798: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37779Cu;
    // 0x37779c: 0x0  nop
    ctx->pc = 0x37779cu;
    // NOP
}
