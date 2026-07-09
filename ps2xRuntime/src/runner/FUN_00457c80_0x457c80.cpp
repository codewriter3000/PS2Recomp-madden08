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

// Function: FUN_00457c80
// Address: 0x457c80 - 0x457d50
void FUN_00457c80_0x457c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00457c80_0x457c80");
#endif

    switch (ctx->pc) {
        case 0x457cbcu: goto label_457cbc;
        case 0x457cd0u: goto label_457cd0;
        case 0x457ce0u: goto label_457ce0;
        case 0x457ce8u: goto label_457ce8;
        case 0x457d00u: goto label_457d00;
        case 0x457d10u: goto label_457d10;
        case 0x457d1cu: goto label_457d1c;
        case 0x457d2cu: goto label_457d2c;
        default: break;
    }

    ctx->pc = 0x457c80u;

    // 0x457c80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x457c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x457c84: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x457c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x457c88: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x457c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x457c8c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x457c8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x457c90: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x457c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x457c94: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x457c94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x457c98: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x457c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x457c9c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x457c9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x457ca0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x457ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x457ca4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x457ca4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x457ca8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x457ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x457cac: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x457CACu;
    {
        const bool branch_taken_0x457cac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x457CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457CACu;
        // 0x457cb0: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457cac) {
            ctx->pc = 0x457CC0u;
            goto label_457cc0;
        }
    }
    ctx->pc = 0x457CB4u;
    // 0x457cb4: 0xc0f484c  jal         func_3D2130
    ctx->pc = 0x457CB4u;
    SET_GPR_U32(ctx, 31, 0x457CBCu);
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x457CB4u, 0x457CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457CBCu;
label_457cbc:
    // 0x457cbc: 0x509821  addu        $s3, $v0, $s0
    ctx->pc = 0x457cbcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_457cc0:
    // 0x457cc0: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x457CC0u;
    {
        const bool branch_taken_0x457cc0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x457cc0) {
            ctx->pc = 0x457CD8u;
            goto label_457cd8;
        }
    }
    ctx->pc = 0x457CC8u;
    // 0x457cc8: 0xc117188  jal         func_45C620
    ctx->pc = 0x457CC8u;
    SET_GPR_U32(ctx, 31, 0x457CD0u);
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x457CC8u, 0x457CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457CD0u;
label_457cd0:
    // 0x457cd0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x457CD0u;
    {
        const bool branch_taken_0x457cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x457cd0) {
            ctx->pc = 0x457CE0u;
            goto label_457ce0;
        }
    }
    ctx->pc = 0x457CD8u;
label_457cd8:
    // 0x457cd8: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x457CD8u;
    SET_GPR_U32(ctx, 31, 0x457CE0u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x457CD8u, 0x457CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457CE0u;
label_457ce0:
    // 0x457ce0: 0xc117a02  jal         func_45E808
    ctx->pc = 0x457CE0u;
    SET_GPR_U32(ctx, 31, 0x457CE8u);
    ctx->pc = 0x457CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457CE0u;
    // 0x457ce4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x457CE0u, 0x457CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457CE8u;
label_457ce8:
    // 0x457ce8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x457ce8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x457cec: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x457cecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x457cf0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x457cf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x457cf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x457cf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x457cf8: 0xc115ce6  jal         func_457398
    ctx->pc = 0x457CF8u;
    SET_GPR_U32(ctx, 31, 0x457D00u);
    ctx->pc = 0x457CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457CF8u;
    // 0x457cfc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x457CF8u, 0x457D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457D00u;
label_457d00:
    // 0x457d00: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x457d00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x457d04: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x457d04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x457d08: 0xc1170b4  jal         func_45C2D0
    ctx->pc = 0x457D08u;
    SET_GPR_U32(ctx, 31, 0x457D10u);
    ctx->pc = 0x457D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457D08u;
    // 0x457d0c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C2D0u, 0x457D08u, 0x457D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457D10u;
label_457d10:
    // 0x457d10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x457d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x457d14: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x457D14u;
    SET_GPR_U32(ctx, 31, 0x457D1Cu);
    ctx->pc = 0x457D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457D14u;
    // 0x457d18: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x457D14u, 0x457D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457D1Cu;
label_457d1c:
    // 0x457d1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x457d1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x457d20: 0x26840010  addiu       $a0, $s4, 0x10
    ctx->pc = 0x457d20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x457d24: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x457D24u;
    SET_GPR_U32(ctx, 31, 0x457D2Cu);
    ctx->pc = 0x457D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457D24u;
    // 0x457d28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x457D24u, 0x457D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457D2Cu;
label_457d2c:
    // 0x457d2c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x457d2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x457d30: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x457d30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x457d34: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x457d34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x457d38: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x457d38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x457d3c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x457d3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x457d40: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x457d40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x457d44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x457d44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x457d48: 0x3e00008  jr          $ra
    ctx->pc = 0x457D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x457D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457D48u;
        // 0x457d4c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x457D50u;
}
