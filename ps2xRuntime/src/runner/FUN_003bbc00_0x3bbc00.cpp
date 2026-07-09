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

// Function: FUN_003bbc00
// Address: 0x3bbc00 - 0x3bbc60
void FUN_003bbc00_0x3bbc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bbc00_0x3bbc00");
#endif

    switch (ctx->pc) {
        case 0x3bbc24u: goto label_3bbc24;
        case 0x3bbc38u: goto label_3bbc38;
        case 0x3bbc48u: goto label_3bbc48;
        default: break;
    }

    ctx->pc = 0x3bbc00u;

    // 0x3bbc00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bbc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3bbc04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bbc04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3bbc08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bbc08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3bbc0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bbc0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbc10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bbc10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbc14: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3bbc14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x3bbc18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bbc18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bbc1c: 0xc0eef30  jal         func_3BBCC0
    ctx->pc = 0x3BBC1Cu;
    SET_GPR_U32(ctx, 31, 0x3BBC24u);
    ctx->pc = 0x3BBC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBC1Cu;
    // 0x3bbc20: 0x24a52088  addiu       $a1, $a1, 0x2088 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BBCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BBCC0u, 0x3BBC1Cu, 0x3BBC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBC24u;
label_3bbc24:
    // 0x3bbc24: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3bbc24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3bbc28: 0x2626001c  addiu       $a2, $s1, 0x1C
    ctx->pc = 0x3bbc28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x3bbc2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3bbc2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbc30: 0xc0ec0de  jal         func_3B0378
    ctx->pc = 0x3BBC30u;
    SET_GPR_U32(ctx, 31, 0x3BBC38u);
    ctx->pc = 0x3BBC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBC30u;
    // 0x3bbc34: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0378u, 0x3BBC30u, 0x3BBC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBC38u;
label_3bbc38:
    // 0x3bbc38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bbc38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbc3c: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x3bbc3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x3bbc40: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BBC40u;
    SET_GPR_U32(ctx, 31, 0x3BBC48u);
    ctx->pc = 0x3BBC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBC40u;
    // 0x3bbc44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BBC40u, 0x3BBC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBC48u;
label_3bbc48:
    // 0x3bbc48: 0xae30002c  sw          $s0, 0x2C($s1)
    ctx->pc = 0x3bbc48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
    // 0x3bbc4c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bbc4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3bbc50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bbc50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bbc54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bbc54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bbc58: 0x3e00008  jr          $ra
    ctx->pc = 0x3BBC58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BBC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBC58u;
        // 0x3bbc5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBC58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BBC60u;
}
