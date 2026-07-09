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

// Function: sub_00302C88
// Address: 0x302c88 - 0x302d18
void sub_00302C88_0x302c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00302C88_0x302c88");
#endif

    switch (ctx->pc) {
        case 0x302cf4u: goto label_302cf4;
        case 0x302d04u: goto label_302d04;
        default: break;
    }

    ctx->pc = 0x302c88u;

    // 0x302c88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x302c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x302c8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x302c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x302c90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x302c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x302c94: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x302c94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302c98: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x302c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x302c9c: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x302C9Cu;
    {
        const bool branch_taken_0x302c9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x302c9c) {
            ctx->pc = 0x302CA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302C9Cu;
            // 0x302ca0: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302CB0u;
            goto label_302cb0;
        }
    }
    ctx->pc = 0x302CA4u;
    // 0x302ca4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x302ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x302ca8: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x302ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x302cac: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x302cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_302cb0:
    // 0x302cb0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x302CB0u;
    {
        const bool branch_taken_0x302cb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x302cb0) {
            ctx->pc = 0x302CC0u;
            goto label_302cc0;
        }
    }
    ctx->pc = 0x302CB8u;
    // 0x302cb8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x302cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x302cbc: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x302cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
label_302cc0:
    // 0x302cc0: 0x52000011  beql        $s0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x302CC0u;
    {
        const bool branch_taken_0x302cc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x302cc0) {
            ctx->pc = 0x302CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302CC0u;
            // 0x302cc4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302D08u;
            goto label_302d08;
        }
    }
    ctx->pc = 0x302CC8u;
    // 0x302cc8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x302cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x302ccc: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x302cccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x302cd0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x302cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x302cd4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x302CD4u;
    {
        const bool branch_taken_0x302cd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x302CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302CD4u;
        // 0x302cd8: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302cd4) {
            ctx->pc = 0x302CF8u;
            goto label_302cf8;
        }
    }
    ctx->pc = 0x302CDCu;
    // 0x302cdc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x302cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302ce0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x302ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x302ce4: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x302ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x302ce8: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x302ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x302cec: 0xc0c9f0e  jal         func_327C38
    ctx->pc = 0x302CECu;
    SET_GPR_U32(ctx, 31, 0x302CF4u);
    ctx->pc = 0x302CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302CECu;
    // 0x302cf0: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327C38u, 0x302CECu, 0x302CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302CF4u;
label_302cf4:
    // 0x302cf4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x302cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_302cf8:
    // 0x302cf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x302cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x302cfc: 0xc0c9f18  jal         func_327C60
    ctx->pc = 0x302CFCu;
    SET_GPR_U32(ctx, 31, 0x302D04u);
    ctx->pc = 0x302D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x302CFCu;
    // 0x302d00: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327C60u, 0x302CFCu, 0x302D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x302D04u;
label_302d04:
    // 0x302d04: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x302d04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_302d08:
    // 0x302d08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x302d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x302d0c: 0x3e00008  jr          $ra
    ctx->pc = 0x302D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x302D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302D0Cu;
        // 0x302d10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x302D14u;
    // 0x302d14: 0x0  nop
    ctx->pc = 0x302d14u;
    // NOP
}
