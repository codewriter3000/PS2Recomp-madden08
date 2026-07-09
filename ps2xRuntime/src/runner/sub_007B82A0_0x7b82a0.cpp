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

// Function: sub_007B82A0
// Address: 0x7b82a0 - 0x7b8318
void sub_007B82A0_0x7b82a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B82A0_0x7b82a0");
#endif

    switch (ctx->pc) {
        case 0x7b82ecu: goto label_7b82ec;
        default: break;
    }

    ctx->pc = 0x7b82a0u;

    // 0x7b82a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7b82a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7b82a4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7b82a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7b82a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7b82a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7b82ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b82acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b82b0: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x7b82b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b82b4: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7b82b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7b82b8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7b82b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7b82bc: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x7b82bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7b82c0: 0x52ac0  sll         $a1, $a1, 11
    ctx->pc = 0x7b82c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 11));
    // 0x7b82c4: 0x31ac0  sll         $v1, $v1, 11
    ctx->pc = 0x7b82c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 11));
    // 0x7b82c8: 0xa64021  addu        $t0, $a1, $a2
    ctx->pc = 0x7b82c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x7b82cc: 0x688023  subu        $s0, $v1, $t0
    ctx->pc = 0x7b82ccu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x7b82d0: 0xf0102a  slt         $v0, $a3, $s0
    ctx->pc = 0x7b82d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x7b82d4: 0xe2800b  movn        $s0, $a3, $v0
    ctx->pc = 0x7b82d4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 7));
    // 0x7b82d8: 0x1a000004  blez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7B82D8u;
    {
        const bool branch_taken_0x7b82d8 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x7B82DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B82D8u;
        // 0x7b82dc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b82d8) {
            ctx->pc = 0x7B82ECu;
            goto label_7b82ec;
        }
    }
    ctx->pc = 0x7B82E0u;
    // 0x7b82e0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x7b82e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7b82e4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7B82E4u;
    SET_GPR_U32(ctx, 31, 0x7B82ECu);
    ctx->pc = 0x7B82E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B82E4u;
    // 0x7b82e8: 0xa82821  addu        $a1, $a1, $t0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7B82E4u, 0x7B82ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B82ECu;
label_7b82ec:
    // 0x7b82ec: 0x8f831b2c  lw          $v1, 0x1B2C($gp)
    ctx->pc = 0x7b82ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6956)));
    // 0x7b82f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7b82f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b82f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7b82f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b82f8: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x7b82f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x7b82fc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7b82fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7b8300: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7b8300u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b8304: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b8304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b8308: 0xaf831b2c  sw          $v1, 0x1B2C($gp)
    ctx->pc = 0x7b8308u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 6956), GPR_U32(ctx, 3));
    // 0x7b830c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B830Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B8310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B830Cu;
        // 0x7b8310: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B830Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B8314u;
    // 0x7b8314: 0x0  nop
    ctx->pc = 0x7b8314u;
    // NOP
}
