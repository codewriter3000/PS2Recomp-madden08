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

// Function: sub_00378F98
// Address: 0x378f98 - 0x378ff0
void sub_00378F98_0x378f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00378F98_0x378f98");
#endif

    switch (ctx->pc) {
        case 0x378fc4u: goto label_378fc4;
        case 0x378fd8u: goto label_378fd8;
        default: break;
    }

    ctx->pc = 0x378f98u;

    // 0x378f98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x378f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x378f9c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x378f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x378fa0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x378fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x378fa4: 0x2442d640  addiu       $v0, $v0, -0x29C0
    ctx->pc = 0x378fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956608));
    // 0x378fa8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x378fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x378fac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x378facu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x378fb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x378fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x378fb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x378fb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x378fb8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x378fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x378fbc: 0xc115cda  jal         func_457368
    ctx->pc = 0x378FBCu;
    SET_GPR_U32(ctx, 31, 0x378FC4u);
    ctx->pc = 0x378FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378FBCu;
    // 0x378fc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x378FBCu, 0x378FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378FC4u;
label_378fc4:
    // 0x378fc4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x378fc4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x378fc8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x378FC8u;
    {
        const bool branch_taken_0x378fc8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x378FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378FC8u;
        // 0x378fcc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378fc8) {
            ctx->pc = 0x378FDCu;
            goto label_378fdc;
        }
    }
    ctx->pc = 0x378FD0u;
    // 0x378fd0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x378FD0u;
    SET_GPR_U32(ctx, 31, 0x378FD8u);
    ctx->pc = 0x378FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378FD0u;
    // 0x378fd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x378FD0u, 0x378FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378FD8u;
label_378fd8:
    // 0x378fd8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x378fd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_378fdc:
    // 0x378fdc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x378fdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x378fe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x378fe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x378fe4: 0x3e00008  jr          $ra
    ctx->pc = 0x378FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x378FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378FE4u;
        // 0x378fe8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x378FECu;
    // 0x378fec: 0x0  nop
    ctx->pc = 0x378fecu;
    // NOP
}
