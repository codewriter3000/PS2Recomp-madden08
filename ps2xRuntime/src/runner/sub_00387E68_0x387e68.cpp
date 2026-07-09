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

// Function: sub_00387E68
// Address: 0x387e68 - 0x387f00
void sub_00387E68_0x387e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00387E68_0x387e68");
#endif

    switch (ctx->pc) {
        case 0x387e84u: goto label_387e84;
        case 0x387ed4u: goto label_387ed4;
        case 0x387ee8u: goto label_387ee8;
        default: break;
    }

    ctx->pc = 0x387e68u;

    // 0x387e68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x387e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x387e6c: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x387e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
    // 0x387e70: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x387e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x387e74: 0x24c60898  addiu       $a2, $a2, 0x898
    ctx->pc = 0x387e74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2200));
    // 0x387e78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x387e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x387e7c: 0xc0e3caa  jal         func_38F2A8
    ctx->pc = 0x387E7Cu;
    SET_GPR_U32(ctx, 31, 0x387E84u);
    ctx->pc = 0x387E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387E7Cu;
    // 0x387e80: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x387E7Cu, 0x387E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387E84u;
label_387e84:
    // 0x387e84: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x387e84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x387e88: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x387e88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x387e8c: 0x2463e300  addiu       $v1, $v1, -0x1D00
    ctx->pc = 0x387e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959872));
    // 0x387e90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x387e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x387e94: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x387e94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x387e98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x387e98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x387e9c: 0x3e00008  jr          $ra
    ctx->pc = 0x387E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x387EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387E9Cu;
        // 0x387ea0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387E9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x387EA4u;
    // 0x387ea4: 0x0  nop
    ctx->pc = 0x387ea4u;
    // NOP
    // 0x387ea8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x387ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x387eac: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x387eacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x387eb0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x387eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x387eb4: 0x2442e300  addiu       $v0, $v0, -0x1D00
    ctx->pc = 0x387eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959872));
    // 0x387eb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x387eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x387ebc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x387ebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x387ec0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x387ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x387ec4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x387ec4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x387ec8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x387ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x387ecc: 0xc0e3ccc  jal         func_38F330
    ctx->pc = 0x387ECCu;
    SET_GPR_U32(ctx, 31, 0x387ED4u);
    ctx->pc = 0x387ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387ECCu;
    // 0x387ed0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x387ECCu, 0x387ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387ED4u;
label_387ed4:
    // 0x387ed4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x387ed4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x387ed8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x387ED8u;
    {
        const bool branch_taken_0x387ed8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x387EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387ED8u;
        // 0x387edc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x387ed8) {
            ctx->pc = 0x387EECu;
            goto label_387eec;
        }
    }
    ctx->pc = 0x387EE0u;
    // 0x387ee0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x387EE0u;
    SET_GPR_U32(ctx, 31, 0x387EE8u);
    ctx->pc = 0x387EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387EE0u;
    // 0x387ee4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x387EE0u, 0x387EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387EE8u;
label_387ee8:
    // 0x387ee8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x387ee8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_387eec:
    // 0x387eec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x387eecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x387ef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x387ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x387ef4: 0x3e00008  jr          $ra
    ctx->pc = 0x387EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x387EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387EF4u;
        // 0x387ef8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x387EFCu;
    // 0x387efc: 0x0  nop
    ctx->pc = 0x387efcu;
    // NOP
}
