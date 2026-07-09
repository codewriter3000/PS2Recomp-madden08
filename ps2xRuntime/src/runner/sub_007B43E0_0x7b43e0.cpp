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

// Function: sub_007B43E0
// Address: 0x7b43e0 - 0x7b4458
void sub_007B43E0_0x7b43e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B43E0_0x7b43e0");
#endif

    switch (ctx->pc) {
        case 0x7b4428u: goto label_7b4428;
        default: break;
    }

    ctx->pc = 0x7b43e0u;

    // 0x7b43e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7b43e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7b43e4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x7b43e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7b43e8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7b43e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7b43ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7b43ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b43f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b43f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b43f4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7b43f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7b43f8: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x7b43f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x7b43fc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x7b43fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7b4400: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x7b4400u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x7b4404: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7b4404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7b4408: 0x2042018  mult        $a0, $s0, $a0
    ctx->pc = 0x7b4408u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7b440c: 0x24080018  addiu       $t0, $zero, 0x18
    ctx->pc = 0x7b440cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7b4410: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7b4410u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b4414: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x7b4414u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b4418: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b4418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b441c: 0xacc80000  sw          $t0, 0x0($a2)
    ctx->pc = 0x7b441cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 8));
    // 0x7b4420: 0xc1ecd46  jal         func_7B3518
    ctx->pc = 0x7B4420u;
    SET_GPR_U32(ctx, 31, 0x7B4428u);
    ctx->pc = 0x7B4424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B4420u;
    // 0x7b4424: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3518u, 0x7B4420u, 0x7B4428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B4428u;
label_7b4428:
    // 0x7b4428: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7b4428u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b442c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b442cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b4430: 0x2121018  mult        $v0, $s0, $s2
    ctx->pc = 0x7b4430u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7b4434: 0xae280000  sw          $t0, 0x0($s1)
    ctx->pc = 0x7b4434u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 8));
    // 0x7b4438: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7b4438u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b443c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7b443cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b4440: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7b4440u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b4444: 0x484021  addu        $t0, $v0, $t0
    ctx->pc = 0x7b4444u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x7b4448: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x7b4448u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b444c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B444Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B444Cu;
        // 0x7b4450: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B444Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B4454u;
    // 0x7b4454: 0x0  nop
    ctx->pc = 0x7b4454u;
    // NOP
}
