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

// Function: sub_00417150
// Address: 0x417150 - 0x4171b8
void sub_00417150_0x417150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00417150_0x417150");
#endif

    switch (ctx->pc) {
        case 0x41716cu: goto label_41716c;
        case 0x4171a0u: goto label_4171a0;
        default: break;
    }

    ctx->pc = 0x417150u;

    // 0x417150: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x417150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x417154: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x417154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x417158: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x417158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x41715c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x41715cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417160: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x417160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x417164: 0xc164b6c  jal         func_592DB0
    ctx->pc = 0x417164u;
    SET_GPR_U32(ctx, 31, 0x41716Cu);
    ctx->pc = 0x417168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417164u;
    // 0x417168: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592DB0u, 0x417164u, 0x41716Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41716Cu;
label_41716c:
    // 0x41716c: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x41716cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x417170: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x417170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x417174: 0x3c0140f6  lui         $at, 0x40F6
    ctx->pc = 0x417174u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16630 << 16));
    // 0x417178: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x417178u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x41717c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41717cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x417180: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x417180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417184: 0x3463000a  ori         $v1, $v1, 0xA
    ctx->pc = 0x417184u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)10);
    // 0x417188: 0xa0510030  sb          $s1, 0x30($v0)
    ctx->pc = 0x417188u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 48), (uint8_t)GPR_U32(ctx, 17));
    // 0x41718c: 0xac5000c4  sw          $s0, 0xC4($v0)
    ctx->pc = 0x41718cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 196), GPR_U32(ctx, 16));
    // 0x417190: 0xe440001c  swc1        $f0, 0x1C($v0)
    ctx->pc = 0x417190u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x417194: 0xac430028  sw          $v1, 0x28($v0)
    ctx->pc = 0x417194u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
    // 0x417198: 0xc164bb4  jal         func_592ED0
    ctx->pc = 0x417198u;
    SET_GPR_U32(ctx, 31, 0x4171A0u);
    ctx->pc = 0x41719Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417198u;
    // 0x41719c: 0xac400014  sw          $zero, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592ED0u, 0x417198u, 0x4171A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4171A0u;
label_4171a0:
    // 0x4171a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4171a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4171a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4171a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4171a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4171a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4171ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4171ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4171B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4171ACu;
        // 0x4171b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4171ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4171B4u;
    // 0x4171b4: 0x0  nop
    ctx->pc = 0x4171b4u;
    // NOP
}
