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

// Function: sub_001EF7C8
// Address: 0x1ef7c8 - 0x1ef850
void sub_001EF7C8_0x1ef7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF7C8_0x1ef7c8");
#endif

    switch (ctx->pc) {
        case 0x1ef7fcu: goto label_1ef7fc;
        case 0x1ef838u: goto label_1ef838;
        default: break;
    }

    ctx->pc = 0x1ef7c8u;

    // 0x1ef7c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ef7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ef7cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1ef7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1ef7d0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ef7d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef7d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ef7d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef7d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1ef7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1ef7dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ef7dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef7e0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ef7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ef7e4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ef7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1ef7e8: 0x24a5f0c8  addiu       $a1, $a1, -0xF38
    ctx->pc = 0x1ef7e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963400));
    // 0x1ef7ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ef7ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef7f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ef7f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ef7f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EF7F4u;
    SET_GPR_U32(ctx, 31, 0x1EF7FCu);
    ctx->pc = 0x1EF7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF7F4u;
    // 0x1ef7f8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EF7F4u, 0x1EF7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF7FCu;
label_1ef7fc:
    // 0x1ef7fc: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x1EF7FCu;
    {
        const bool branch_taken_0x1ef7fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ef7fc) {
            ctx->pc = 0x1EF800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EF7FCu;
            // 0x1ef800: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EF83Cu;
            goto label_1ef83c;
        }
    }
    ctx->pc = 0x1EF804u;
    // 0x1ef804: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1ef804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ef808: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x1ef808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1ef80c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1ef80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1ef810: 0x82182b  sltu        $v1, $a0, $v0
    ctx->pc = 0x1ef810u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1ef814: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EF814u;
    {
        const bool branch_taken_0x1ef814 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EF818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF814u;
        // 0x1ef818: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ef814) {
            ctx->pc = 0x1EF820u;
            goto label_1ef820;
        }
    }
    ctx->pc = 0x1EF81Cu;
    // 0x1ef81c: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x1ef81cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_1ef820:
    // 0x1ef820: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ef820u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ef824: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x1ef824u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ef828: 0x24a5f100  addiu       $a1, $a1, -0xF00
    ctx->pc = 0x1ef828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963456));
    // 0x1ef82c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1ef82cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef830: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EF830u;
    SET_GPR_U32(ctx, 31, 0x1EF838u);
    ctx->pc = 0x1EF834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF830u;
    // 0x1ef834: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EF830u, 0x1EF838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF838u;
label_1ef838:
    // 0x1ef838: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1ef838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1ef83c:
    // 0x1ef83c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1ef83cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ef840: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ef840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ef844: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF844u;
        // 0x1ef848: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF84Cu;
    // 0x1ef84c: 0x0  nop
    ctx->pc = 0x1ef84cu;
    // NOP
}
