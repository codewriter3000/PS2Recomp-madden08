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

// Function: sub_00667EF8
// Address: 0x667ef8 - 0x667fb0
void sub_00667EF8_0x667ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00667EF8_0x667ef8");
#endif

    switch (ctx->pc) {
        case 0x667f30u: goto label_667f30;
        case 0x667f48u: goto label_667f48;
        case 0x667f60u: goto label_667f60;
        case 0x667f8cu: goto label_667f8c;
        default: break;
    }

    ctx->pc = 0x667ef8u;

    // 0x667ef8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x667ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x667efc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x667efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x667f00: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x667f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x667f04: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x667f04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667f08: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x667f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x667f0c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x667f0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667f10: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x667f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x667f14: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x667f14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667f18: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x667f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x667f1c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x667f1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667f20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x667f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x667f24: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x667f24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667f28: 0xc199292  jal         func_664A48
    ctx->pc = 0x667F28u;
    SET_GPR_U32(ctx, 31, 0x667F30u);
    ctx->pc = 0x667F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667F28u;
    // 0x667f2c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A48u, 0x667F28u, 0x667F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667F30u;
label_667f30:
    // 0x667f30: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x667F30u;
    {
        const bool branch_taken_0x667f30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x667F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667F30u;
        // 0x667f34: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667f30) {
            ctx->pc = 0x667F40u;
            goto label_667f40;
        }
    }
    ctx->pc = 0x667F38u;
    // 0x667f38: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x667f38u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x667f3c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x667f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_667f40:
    // 0x667f40: 0xc199292  jal         func_664A48
    ctx->pc = 0x667F40u;
    SET_GPR_U32(ctx, 31, 0x667F48u);
    ctx->pc = 0x667F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667F40u;
    // 0x667f44: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A48u, 0x667F40u, 0x667F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667F48u;
label_667f48:
    // 0x667f48: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x667F48u;
    {
        const bool branch_taken_0x667f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x667F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667F48u;
        // 0x667f4c: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667f48) {
            ctx->pc = 0x667F58u;
            goto label_667f58;
        }
    }
    ctx->pc = 0x667F50u;
    // 0x667f50: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x667f50u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x667f54: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x667f54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_667f58:
    // 0x667f58: 0xc199292  jal         func_664A48
    ctx->pc = 0x667F58u;
    SET_GPR_U32(ctx, 31, 0x667F60u);
    ctx->pc = 0x667F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667F58u;
    // 0x667f5c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A48u, 0x667F58u, 0x667F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667F60u;
label_667f60:
    // 0x667f60: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x667F60u;
    {
        const bool branch_taken_0x667f60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x667F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667F60u;
        // 0x667f64: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667f60) {
            ctx->pc = 0x667F70u;
            goto label_667f70;
        }
    }
    ctx->pc = 0x667F68u;
    // 0x667f68: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x667f68u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x667f6c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x667f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_667f70:
    // 0x667f70: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x667F70u;
    {
        const bool branch_taken_0x667f70 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x667F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667F70u;
        // 0x667f74: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x667f70) {
            ctx->pc = 0x667F8Cu;
            goto label_667f8c;
        }
    }
    ctx->pc = 0x667F78u;
    // 0x667f78: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x667f78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667f7c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x667f7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667f80: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x667f80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x667f84: 0xc199c22  jal         func_667088
    ctx->pc = 0x667F84u;
    SET_GPR_U32(ctx, 31, 0x667F8Cu);
    ctx->pc = 0x667F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x667F84u;
    // 0x667f88: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x667088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x667088u, 0x667F84u, 0x667F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x667F8Cu;
label_667f8c:
    // 0x667f8c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x667f8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x667f90: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x667f90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x667f94: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x667f94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x667f98: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x667f98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x667f9c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x667f9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x667fa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x667fa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x667fa4: 0x3e00008  jr          $ra
    ctx->pc = 0x667FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x667FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x667FA4u;
        // 0x667fa8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x667FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x667FACu;
    // 0x667fac: 0x0  nop
    ctx->pc = 0x667facu;
    // NOP
}
