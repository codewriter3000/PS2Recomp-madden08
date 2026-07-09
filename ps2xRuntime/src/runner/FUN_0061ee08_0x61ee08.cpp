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

// Function: FUN_0061ee08
// Address: 0x61ee08 - 0x61ee98
void FUN_0061ee08_0x61ee08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061ee08_0x61ee08");
#endif

    switch (ctx->pc) {
        case 0x61ee54u: goto label_61ee54;
        case 0x61ee64u: goto label_61ee64;
        case 0x61ee80u: goto label_61ee80;
        default: break;
    }

    ctx->pc = 0x61ee08u;

    // 0x61ee08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x61ee08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x61ee0c: 0x2ce70008  sltiu       $a3, $a3, 0x8
    ctx->pc = 0x61ee0cu;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x61ee10: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x61ee10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x61ee14: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x61ee14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x61ee18: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x61ee18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ee1c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x61ee1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x61ee20: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x61ee20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ee24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61ee24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61ee28: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x61EE28u;
    {
        const bool branch_taken_0x61ee28 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x61EE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61EE28u;
        // 0x61ee2c: 0x100902d  daddu       $s2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ee28) {
            ctx->pc = 0x61EE38u;
            goto label_61ee38;
        }
    }
    ctx->pc = 0x61EE30u;
    // 0x61ee30: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x61EE30u;
    {
        const bool branch_taken_0x61ee30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61EE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61EE30u;
        // 0x61ee34: 0x8ca700a8  lw          $a3, 0xA8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ee30) {
            ctx->pc = 0x61EE3Cu;
            goto label_61ee3c;
        }
    }
    ctx->pc = 0x61EE38u;
label_61ee38:
    // 0x61ee38: 0x8ca700ac  lw          $a3, 0xAC($a1)
    ctx->pc = 0x61ee38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
label_61ee3c:
    // 0x61ee3c: 0x8ca800a8  lw          $t0, 0xA8($a1)
    ctx->pc = 0x61ee3cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 168)));
    // 0x61ee40: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x61ee40u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x61ee44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x61ee44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ee48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x61ee48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ee4c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x61EE4Cu;
    SET_GPR_U32(ctx, 31, 0x61EE54u);
    ctx->pc = 0x61EE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61EE4Cu;
    // 0x61ee50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x61EE4Cu, 0x61EE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61EE54u;
label_61ee54:
    // 0x61ee54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x61ee54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ee58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x61ee58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ee5c: 0xc2050a0  jal         func_814280
    ctx->pc = 0x61EE5Cu;
    SET_GPR_U32(ctx, 31, 0x61EE64u);
    ctx->pc = 0x61EE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61EE5Cu;
    // 0x61ee60: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814280u, 0x61EE5Cu, 0x61EE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61EE64u;
label_61ee64:
    // 0x61ee64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x61ee64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ee68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x61ee68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ee6c: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x61ee6cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ee70: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x61ee70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61ee74: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x61ee74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x61ee78: 0xc2050a8  jal         func_8142A0
    ctx->pc = 0x61EE78u;
    SET_GPR_U32(ctx, 31, 0x61EE80u);
    ctx->pc = 0x61EE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61EE78u;
    // 0x61ee7c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8142A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8142A0u, 0x61EE78u, 0x61EE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61EE80u;
label_61ee80:
    // 0x61ee80: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x61ee80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x61ee84: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x61ee84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61ee88: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x61ee88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61ee8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61ee8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61ee90: 0x3e00008  jr          $ra
    ctx->pc = 0x61EE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61EE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61EE90u;
        // 0x61ee94: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61EE90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61EE98u;
}
