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

// Function: sub_0043D7E0
// Address: 0x43d7e0 - 0x43d870
void sub_0043D7E0_0x43d7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043D7E0_0x43d7e0");
#endif

    switch (ctx->pc) {
        case 0x43d828u: goto label_43d828;
        case 0x43d848u: goto label_43d848;
        case 0x43d85cu: goto label_43d85c;
        default: break;
    }

    ctx->pc = 0x43d7e0u;

    // 0x43d7e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43d7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43d7e4: 0x8f830d94  lw          $v1, 0xD94($gp)
    ctx->pc = 0x43d7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d7e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x43d7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43d7ec: 0x44866800  mtc1        $a2, $f13
    ctx->pc = 0x43d7ecu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x43d7f0: 0x0  nop
    ctx->pc = 0x43d7f0u;
    // NOP
    // 0x43d7f4: 0x46806b60  cvt.s.w     $f13, $f13
    ctx->pc = 0x43d7f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x43d7f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43d7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43d7fc: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x43d7fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x43d800: 0xa0700018  sb          $s0, 0x18($v1)
    ctx->pc = 0x43d800u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 16));
    // 0x43d804: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x43d804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x43d808: 0x8f840d94  lw          $a0, 0xD94($gp)
    ctx->pc = 0x43d808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d80c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x43d80cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x43d810: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x43d810u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x43d814: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x43d814u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x43d818: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x43d818u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x43d81c: 0xac85001c  sw          $a1, 0x1C($a0)
    ctx->pc = 0x43d81cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 5));
    // 0x43d820: 0xc1e1fba  jal         func_787EE8
    ctx->pc = 0x43D820u;
    SET_GPR_U32(ctx, 31, 0x43D828u);
    ctx->pc = 0x43D824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43D820u;
    // 0x43d824: 0xac860020  sw          $a2, 0x20($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x787EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787EE8u, 0x43D820u, 0x43D828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D828u;
label_43d828:
    // 0x43d828: 0x8f820d94  lw          $v0, 0xD94($gp)
    ctx->pc = 0x43d828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
    // 0x43d82c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x43D82Cu;
    {
        const bool branch_taken_0x43d82c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x43D830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D82Cu;
        // 0x43d830: 0xe4400024  swc1        $f0, 0x24($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d82c) {
            ctx->pc = 0x43D850u;
            goto label_43d850;
        }
    }
    ctx->pc = 0x43D834u;
    // 0x43d834: 0x3c014479  lui         $at, 0x4479
    ctx->pc = 0x43d834u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17529 << 16));
    // 0x43d838: 0x3421ff5c  ori         $at, $at, 0xFF5C
    ctx->pc = 0x43d838u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65372);
    // 0x43d83c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x43d83cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x43d840: 0xc10f61c  jal         func_43D870
    ctx->pc = 0x43D840u;
    SET_GPR_U32(ctx, 31, 0x43D848u);
    ctx->pc = 0x43D870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D870u, 0x43D840u, 0x43D848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D848u;
label_43d848:
    // 0x43d848: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x43D848u;
    {
        const bool branch_taken_0x43d848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43D84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D848u;
        // 0x43d84c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43d848) {
            ctx->pc = 0x43D860u;
            goto label_43d860;
        }
    }
    ctx->pc = 0x43D850u;
label_43d850:
    // 0x43d850: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x43d850u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x43d854: 0xc10f61c  jal         func_43D870
    ctx->pc = 0x43D854u;
    SET_GPR_U32(ctx, 31, 0x43D85Cu);
    ctx->pc = 0x43D870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D870u, 0x43D854u, 0x43D85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43D85Cu;
label_43d85c:
    // 0x43d85c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x43d85cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_43d860:
    // 0x43d860: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43d860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43d864: 0x3e00008  jr          $ra
    ctx->pc = 0x43D864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43D868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43D864u;
        // 0x43d868: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43D864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43D86Cu;
    // 0x43d86c: 0x0  nop
    ctx->pc = 0x43d86cu;
    // NOP
}
