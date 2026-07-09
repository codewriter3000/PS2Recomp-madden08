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

// Function: FUN_005d37e8
// Address: 0x5d37e8 - 0x5d3870
void FUN_005d37e8_0x5d37e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d37e8_0x5d37e8");
#endif

    switch (ctx->pc) {
        case 0x5d37fcu: goto label_5d37fc;
        case 0x5d3810u: goto label_5d3810;
        case 0x5d381cu: goto label_5d381c;
        case 0x5d3824u: goto label_5d3824;
        case 0x5d3854u: goto label_5d3854;
        case 0x5d3860u: goto label_5d3860;
        default: break;
    }

    ctx->pc = 0x5d37e8u;

    // 0x5d37e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5d37e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5d37ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5d37ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5d37f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5d37f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5d37f4: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x5D37F4u;
    SET_GPR_U32(ctx, 31, 0x5D37FCu);
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x5D37F4u, 0x5D37FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D37FCu;
label_5d37fc:
    // 0x5d37fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d37fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3800: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5d3800u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3804: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d3804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3808: 0xc14741c  jal         func_51D070
    ctx->pc = 0x5D3808u;
    SET_GPR_U32(ctx, 31, 0x5D3810u);
    ctx->pc = 0x5D380Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3808u;
    // 0x5d380c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D070u, 0x5D3808u, 0x5D3810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3810u;
label_5d3810:
    // 0x5d3810: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d3810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3814: 0xc147552  jal         func_51D548
    ctx->pc = 0x5D3814u;
    SET_GPR_U32(ctx, 31, 0x5D381Cu);
    ctx->pc = 0x5D3818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3814u;
    // 0x5d3818: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x5D3814u, 0x5D381Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D381Cu;
label_5d381c:
    // 0x5d381c: 0xc1fcd88  jal         func_7F3620
    ctx->pc = 0x5D381Cu;
    SET_GPR_U32(ctx, 31, 0x5D3824u);
    ctx->pc = 0x5D3820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D381Cu;
    // 0x5d3820: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3620u, 0x5D381Cu, 0x5D3824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3824u;
label_5d3824:
    // 0x5d3824: 0x3c013d23  lui         $at, 0x3D23
    ctx->pc = 0x5d3824u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15651 << 16));
    // 0x5d3828: 0x3421d70b  ori         $at, $at, 0xD70B
    ctx->pc = 0x5d3828u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55051);
    // 0x5d382c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5d382cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5d3830: 0x0  nop
    ctx->pc = 0x5d3830u;
    // NOP
    // 0x5d3834: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5d3834u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d3838: 0x0  nop
    ctx->pc = 0x5d3838u;
    // NOP
    // 0x5d383c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x5D383Cu;
    {
        const bool branch_taken_0x5d383c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D3840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D383Cu;
        // 0x5d3840: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d383c) {
            ctx->pc = 0x5D3860u;
            goto label_5d3860;
        }
    }
    ctx->pc = 0x5D3844u;
    // 0x5d3844: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5d3844u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5d3848: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5d3848u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5d384c: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x5D384Cu;
    SET_GPR_U32(ctx, 31, 0x5D3854u);
    ctx->pc = 0x5D3850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D384Cu;
    // 0x5d3850: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x5D384Cu, 0x5D3854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3854u;
label_5d3854:
    // 0x5d3854: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5d3854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d3858: 0xc14755a  jal         func_51D568
    ctx->pc = 0x5D3858u;
    SET_GPR_U32(ctx, 31, 0x5D3860u);
    ctx->pc = 0x5D385Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D3858u;
    // 0x5d385c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D568u, 0x5D3858u, 0x5D3860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D3860u;
label_5d3860:
    // 0x5d3860: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5d3860u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d3864: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5d3864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d3868: 0x3e00008  jr          $ra
    ctx->pc = 0x5D3868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D3868u;
        // 0x5d386c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D3868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D3870u;
}
