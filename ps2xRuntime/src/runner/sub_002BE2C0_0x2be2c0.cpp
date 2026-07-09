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

// Function: sub_002BE2C0
// Address: 0x2be2c0 - 0x2be318
void sub_002BE2C0_0x2be2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BE2C0_0x2be2c0");
#endif

    switch (ctx->pc) {
        case 0x2be2ecu: goto label_2be2ec;
        case 0x2be2fcu: goto label_2be2fc;
        default: break;
    }

    ctx->pc = 0x2be2c0u;

    // 0x2be2c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2be2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2be2c4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2be2c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2be2c8: 0x48600  sll         $s0, $a0, 24
    ctx->pc = 0x2be2c8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x2be2cc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2be2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2be2d0: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x2be2d0u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x2be2d4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2be2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2be2d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2be2d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2be2dc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2be2dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be2e0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2be2e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be2e4: 0xc0af7f4  jal         func_2BDFD0
    ctx->pc = 0x2BE2E4u;
    SET_GPR_U32(ctx, 31, 0x2BE2ECu);
    ctx->pc = 0x2BE2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE2E4u;
    // 0x2be2e8: 0xa3900458  sb          $s0, 0x458($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 1112), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BDFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BDFD0u, 0x2BE2E4u, 0x2BE2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE2ECu;
label_2be2ec:
    // 0x2be2ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2be2ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be2f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2be2f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be2f4: 0xc1b62e8  jal         func_6D8BA0
    ctx->pc = 0x2BE2F4u;
    SET_GPR_U32(ctx, 31, 0x2BE2FCu);
    ctx->pc = 0x2BE2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE2F4u;
    // 0x2be2f8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8BA0u, 0x2BE2F4u, 0x2BE2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE2FCu;
label_2be2fc:
    // 0x2be2fc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2be2fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2be300: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2be300u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2be304: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2be304u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2be308: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2be308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2be30c: 0x3e00008  jr          $ra
    ctx->pc = 0x2BE30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BE310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE30Cu;
        // 0x2be310: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BE30Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BE314u;
    // 0x2be314: 0x0  nop
    ctx->pc = 0x2be314u;
    // NOP
}
