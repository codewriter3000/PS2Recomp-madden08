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

// Function: FUN_00254258
// Address: 0x254258 - 0x2542c8
void FUN_00254258_0x254258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00254258_0x254258");
#endif

    switch (ctx->pc) {
        case 0x254280u: goto label_254280;
        case 0x2542a4u: goto label_2542a4;
        case 0x2542b4u: goto label_2542b4;
        default: break;
    }

    ctx->pc = 0x254258u;

    // 0x254258: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x254258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x25425c: 0x24060101  addiu       $a2, $zero, 0x101
    ctx->pc = 0x25425cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x254260: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x254260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x254264: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x254264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x254268: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x254268u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25426c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x25426cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254270: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x254270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x254274: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x254274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254278: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x254278u;
    SET_GPR_U32(ctx, 31, 0x254280u);
    ctx->pc = 0x25427Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254278u;
    // 0x25427c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x254278u, 0x254280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254280u;
label_254280:
    // 0x254280: 0x8f82e6c8  lw          $v0, -0x1938($gp)
    ctx->pc = 0x254280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960840)));
    // 0x254284: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x254284u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x254288: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x254288u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25428c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25428cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254290: 0x94430014  lhu         $v1, 0x14($v0)
    ctx->pc = 0x254290u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x254294: 0x24a53e10  addiu       $a1, $a1, 0x3E10
    ctx->pc = 0x254294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15888));
    // 0x254298: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x254298u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25429c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25429Cu;
    SET_GPR_U32(ctx, 31, 0x2542A4u);
    ctx->pc = 0x2542A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25429Cu;
    // 0x2542a0: 0xa4430004  sh          $v1, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25429Cu, 0x2542A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2542A4u;
label_2542a4:
    // 0x2542a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2542a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2542a8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2542a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2542ac: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2542ACu;
    SET_GPR_U32(ctx, 31, 0x2542B4u);
    ctx->pc = 0x2542B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2542ACu;
    // 0x2542b0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2542ACu, 0x2542B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2542B4u;
label_2542b4:
    // 0x2542b4: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x2542b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2542b8: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x2542b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2542bc: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x2542bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2542c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2542C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2542C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2542C0u;
        // 0x2542c4: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2542C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2542C8u;
}
