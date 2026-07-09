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

// Function: sub_005DD790
// Address: 0x5dd790 - 0x5dd818
void sub_005DD790_0x5dd790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DD790_0x5dd790");
#endif

    switch (ctx->pc) {
        case 0x5dd7dcu: goto label_5dd7dc;
        case 0x5dd7ecu: goto label_5dd7ec;
        case 0x5dd800u: goto label_5dd800;
        default: break;
    }

    ctx->pc = 0x5dd790u;

    // 0x5dd790: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5dd790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5dd794: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5dd794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5dd798: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5dd798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5dd79c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5dd79cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd7a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5dd7a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5dd7a4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5dd7a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd7a8: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5DD7A8u;
    {
        const bool branch_taken_0x5dd7a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DD7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD7A8u;
        // 0x5dd7ac: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd7a8) {
            ctx->pc = 0x5DD800u;
            goto label_5dd800;
        }
    }
    ctx->pc = 0x5DD7B0u;
    // 0x5dd7b0: 0x52200014  beql        $s1, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x5DD7B0u;
    {
        const bool branch_taken_0x5dd7b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5dd7b0) {
            ctx->pc = 0x5DD7B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DD7B0u;
            // 0x5dd7b4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DD804u;
            goto label_5dd804;
        }
    }
    ctx->pc = 0x5DD7B8u;
    // 0x5dd7b8: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x5dd7b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x5dd7bc: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5dd7bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5dd7c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dd7c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dd7c4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x5dd7c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd7c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5dd7c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5dd7cc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5dd7ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5dd7d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5dd7d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd7d4: 0xc1773ce  jal         func_5DCF38
    ctx->pc = 0x5DD7D4u;
    SET_GPR_U32(ctx, 31, 0x5DD7DCu);
    ctx->pc = 0x5DD7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD7D4u;
    // 0x5dd7d8: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DCF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DCF38u, 0x5DD7D4u, 0x5DD7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD7DCu;
label_5dd7dc:
    // 0x5dd7dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5dd7dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd7e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5dd7e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd7e4: 0xc176d52  jal         func_5DB548
    ctx->pc = 0x5DD7E4u;
    SET_GPR_U32(ctx, 31, 0x5DD7ECu);
    ctx->pc = 0x5DD7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD7E4u;
    // 0x5dd7e8: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB548u, 0x5DD7E4u, 0x5DD7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD7ECu;
label_5dd7ec:
    // 0x5dd7ec: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x5dd7ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5dd7f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5dd7f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd7f4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5dd7f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd7f8: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x5DD7F8u;
    SET_GPR_U32(ctx, 31, 0x5DD800u);
    ctx->pc = 0x5DD7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD7F8u;
    // 0x5dd7fc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x5DD7F8u, 0x5DD800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD800u;
label_5dd800:
    // 0x5dd800: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5dd800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5dd804:
    // 0x5dd804: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5dd804u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5dd808: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5dd808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dd80c: 0x3e00008  jr          $ra
    ctx->pc = 0x5DD80Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DD810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD80Cu;
        // 0x5dd810: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DD80Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DD814u;
    // 0x5dd814: 0x0  nop
    ctx->pc = 0x5dd814u;
    // NOP
}
