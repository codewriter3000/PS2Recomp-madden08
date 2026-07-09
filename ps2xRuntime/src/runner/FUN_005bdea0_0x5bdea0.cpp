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

// Function: FUN_005bdea0
// Address: 0x5bdea0 - 0x5bdf20
void FUN_005bdea0_0x5bdea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005bdea0_0x5bdea0");
#endif

    switch (ctx->pc) {
        case 0x5bdee0u: goto label_5bdee0;
        default: break;
    }

    ctx->pc = 0x5bdea0u;

    // 0x5bdea0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5bdea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5bdea4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5bdea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5bdea8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5bdea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5bdeac: 0x30f000ff  andi        $s0, $a3, 0xFF
    ctx->pc = 0x5bdeacu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x5bdeb0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5bdeb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5bdeb4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5bdeb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bdeb8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5bdeb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5bdebc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x5bdebcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bdec0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5bdec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5bdec4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5bdec4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bdec8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5bdec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5bdecc: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x5bdeccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x5bded0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5BDED0u;
    {
        const bool branch_taken_0x5bded0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BDED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDED0u;
        // 0x5bded4: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bded0) {
            ctx->pc = 0x5BDEF4u;
            goto label_5bdef4;
        }
    }
    ctx->pc = 0x5BDED8u;
    // 0x5bded8: 0xc157e7c  jal         func_55F9F0
    ctx->pc = 0x5BDED8u;
    SET_GPR_U32(ctx, 31, 0x5BDEE0u);
    ctx->pc = 0x55F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F9F0u, 0x5BDED8u, 0x5BDEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDEE0u;
label_5bdee0:
    // 0x5bdee0: 0x32020002  andi        $v0, $s0, 0x2
    ctx->pc = 0x5bdee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
    // 0x5bdee4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BDEE4u;
    {
        const bool branch_taken_0x5bdee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BDEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDEE4u;
        // 0x5bdee8: 0x3202000c  andi        $v0, $s0, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)12);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bdee4) {
            ctx->pc = 0x5BDEF4u;
            goto label_5bdef4;
        }
    }
    ctx->pc = 0x5BDEECu;
    // 0x5bdeec: 0x280982d  daddu       $s3, $s4, $zero
    ctx->pc = 0x5bdeecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bdef0: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x5bdef0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_5bdef4:
    // 0x5bdef4: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5BDEF4u;
    {
        const bool branch_taken_0x5bdef4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bdef4) {
            ctx->pc = 0x5BDEF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BDEF4u;
            // 0x5bdef8: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BDEFCu;
            goto label_5bdefc;
        }
    }
    ctx->pc = 0x5BDEFCu;
label_5bdefc:
    // 0x5bdefc: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x5bdefcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bdf00: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5bdf00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5bdf04: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5bdf04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5bdf08: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5bdf08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5bdf0c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5bdf0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5bdf10: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5bdf10u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5bdf14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5bdf14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bdf18: 0x3e00008  jr          $ra
    ctx->pc = 0x5BDF18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BDF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDF18u;
        // 0x5bdf1c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BDF18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BDF20u;
}
