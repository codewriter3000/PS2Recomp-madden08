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

// Function: sub_002393F0
// Address: 0x2393f0 - 0x239458
void sub_002393F0_0x2393f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002393F0_0x2393f0");
#endif

    switch (ctx->pc) {
        case 0x239418u: goto label_239418;
        case 0x239424u: goto label_239424;
        case 0x23943cu: goto label_23943c;
        default: break;
    }

    ctx->pc = 0x2393f0u;

    // 0x2393f0: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x2393f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x2393f4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2393f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2393f8: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x2393f8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x2393fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2393fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x239400: 0x4102b  sltu        $v0, $zero, $a0
    ctx->pc = 0x239400u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x239404: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x239404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x239408: 0x1480000e  bnez        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x239408u;
    {
        const bool branch_taken_0x239408 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x23940Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239408u;
        // 0x23940c: 0xa382de12  sb          $v0, -0x21EE($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294958610), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239408) {
            ctx->pc = 0x239444u;
            goto label_239444;
        }
    }
    ctx->pc = 0x239410u;
    // 0x239410: 0xc1b758e  jal         func_6DD638
    ctx->pc = 0x239410u;
    SET_GPR_U32(ctx, 31, 0x239418u);
    ctx->pc = 0x239414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239410u;
    // 0x239414: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD638u, 0x239410u, 0x239418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239418u;
label_239418:
    // 0x239418: 0x261005f8  addiu       $s0, $s0, 0x5F8
    ctx->pc = 0x239418u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1528));
    // 0x23941c: 0xc08e1d0  jal         func_238740
    ctx->pc = 0x23941Cu;
    SET_GPR_U32(ctx, 31, 0x239424u);
    ctx->pc = 0x239420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23941Cu;
    // 0x239420: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238740u, 0x23941Cu, 0x239424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239424u;
label_239424:
    // 0x239424: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x239424u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x239428: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x239428u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23942c: 0x24a5a0b0  addiu       $a1, $a1, -0x5F50
    ctx->pc = 0x23942cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942896));
    // 0x239430: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x239430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239434: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x239434u;
    SET_GPR_U32(ctx, 31, 0x23943Cu);
    ctx->pc = 0x239438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239434u;
    // 0x239438: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x239434u, 0x23943Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23943Cu;
label_23943c:
    // 0x23943c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x23943cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239440: 0xaf83de14  sw          $v1, -0x21EC($gp)
    ctx->pc = 0x239440u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958612), GPR_U32(ctx, 3));
label_239444:
    // 0x239444: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x239444u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x239448: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x239448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23944c: 0x3e00008  jr          $ra
    ctx->pc = 0x23944Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23944Cu;
        // 0x239450: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23944Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239454u;
    // 0x239454: 0x0  nop
    ctx->pc = 0x239454u;
    // NOP
}
