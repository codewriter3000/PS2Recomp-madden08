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

// Function: FUN_00818db0
// Address: 0x818db0 - 0x818e00
void FUN_00818db0_0x818db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00818db0_0x818db0");
#endif

    switch (ctx->pc) {
        case 0x818dd4u: goto label_818dd4;
        default: break;
    }

    ctx->pc = 0x818db0u;

    // 0x818db0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x818db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x818db4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x818db4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x818db8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x818db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x818dbc: 0x24a5f848  addiu       $a1, $a1, -0x7B8
    ctx->pc = 0x818dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965320));
    // 0x818dc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x818dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x818dc4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x818dc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818dc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x818dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x818dcc: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x818DCCu;
    SET_GPR_U32(ctx, 31, 0x818DD4u);
    ctx->pc = 0x818DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x818DCCu;
    // 0x818dd0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x818DCCu, 0x818DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x818DD4u;
label_818dd4:
    // 0x818dd4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x818DD4u;
    {
        const bool branch_taken_0x818dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x818DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818DD4u;
        // 0x818dd8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818dd4) {
            ctx->pc = 0x818DECu;
            goto label_818dec;
        }
    }
    ctx->pc = 0x818DDCu;
    // 0x818ddc: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x818ddcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x818de0: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x818de0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x818de4: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x818de4u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x818de8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x818de8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_818dec:
    // 0x818dec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x818decu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x818df0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x818df0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x818df4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x818df4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x818df8: 0x3e00008  jr          $ra
    ctx->pc = 0x818DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x818DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818DF8u;
        // 0x818dfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x818DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x818E00u;
}
