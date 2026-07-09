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

// Function: sub_00333350
// Address: 0x333350 - 0x3333e0
void sub_00333350_0x333350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00333350_0x333350");
#endif

    switch (ctx->pc) {
        case 0x333380u: goto label_333380;
        case 0x3333a4u: goto label_3333a4;
        case 0x3333b8u: goto label_3333b8;
        default: break;
    }

    ctx->pc = 0x333350u;

    // 0x333350: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x333350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x333354: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x333354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x333358: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x333358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x33335c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x33335cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x333360: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x333360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x333364: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x333364u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333368: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x333368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x33336c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x33336cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333370: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x333370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x333374: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x333374u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333378: 0xc0cd046  jal         func_334118
    ctx->pc = 0x333378u;
    SET_GPR_U32(ctx, 31, 0x333380u);
    ctx->pc = 0x33337Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333378u;
    // 0x33337c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334118u, 0x333378u, 0x333380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333380u;
label_333380:
    // 0x333380: 0x8e02301c  lw          $v0, 0x301C($s0)
    ctx->pc = 0x333380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12316)));
    // 0x333384: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x333384u;
    {
        const bool branch_taken_0x333384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x333384) {
            ctx->pc = 0x333388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x333384u;
            // 0x333388: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3333C4u;
            goto label_3333c4;
        }
    }
    ctx->pc = 0x33338Cu;
    // 0x33338c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x33338cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333390: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x333390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x333394: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x333394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333398: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x333398u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33339c: 0xc0cd04a  jal         func_334128
    ctx->pc = 0x33339Cu;
    SET_GPR_U32(ctx, 31, 0x3333A4u);
    ctx->pc = 0x3333A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33339Cu;
    // 0x3333a0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334128u, 0x33339Cu, 0x3333A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3333A4u;
label_3333a4:
    // 0x3333a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3333a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3333a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3333a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3333ac: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3333acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3333b0: 0xc0ccd0a  jal         func_333428
    ctx->pc = 0x3333B0u;
    SET_GPR_U32(ctx, 31, 0x3333B8u);
    ctx->pc = 0x3333B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3333B0u;
    // 0x3333b4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333428u, 0x3333B0u, 0x3333B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3333B8u;
label_3333b8:
    // 0x3333b8: 0xae02301c  sw          $v0, 0x301C($s0)
    ctx->pc = 0x3333b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12316), GPR_U32(ctx, 2));
    // 0x3333bc: 0x8e02301c  lw          $v0, 0x301C($s0)
    ctx->pc = 0x3333bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12316)));
    // 0x3333c0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3333c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3333c4:
    // 0x3333c4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3333c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3333c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3333c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3333cc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3333ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3333d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3333d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3333d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3333D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3333D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3333D4u;
        // 0x3333d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3333D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3333DCu;
    // 0x3333dc: 0x0  nop
    ctx->pc = 0x3333dcu;
    // NOP
}
