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

// Function: sub_00794BD8
// Address: 0x794bd8 - 0x794c48
void sub_00794BD8_0x794bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00794BD8_0x794bd8");
#endif

    switch (ctx->pc) {
        case 0x794bf0u: goto label_794bf0;
        default: break;
    }

    ctx->pc = 0x794bd8u;

    // 0x794bd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x794bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x794bdc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x794bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x794be0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x794be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794be4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x794be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x794be8: 0xc1e52a4  jal         func_794A90
    ctx->pc = 0x794BE8u;
    SET_GPR_U32(ctx, 31, 0x794BF0u);
    ctx->pc = 0x794BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x794BE8u;
    // 0x794bec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x794A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794A90u, 0x794BE8u, 0x794BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x794BF0u;
label_794bf0:
    // 0x794bf0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x794bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x794bf4: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x794BF4u;
    {
        const bool branch_taken_0x794bf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x794BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794BF4u;
        // 0x794bf8: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794bf4) {
            ctx->pc = 0x794C2Cu;
            goto label_794c2c;
        }
    }
    ctx->pc = 0x794BFCu;
    // 0x794bfc: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x794bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x794c00: 0x80430360  lb          $v1, 0x360($v0)
    ctx->pc = 0x794c00u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x950360u));
    // 0x794c04: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x794C04u;
    {
        const bool branch_taken_0x794c04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x794C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794C04u;
        // 0x794c08: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794c04) {
            ctx->pc = 0x794C18u;
            goto label_794c18;
        }
    }
    ctx->pc = 0x794C0Cu;
    // 0x794c0c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x794c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x794c10: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x794C10u;
    {
        const bool branch_taken_0x794c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x794C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794C10u;
        // 0x794c14: 0xac50b9e4  sw          $s0, -0x461C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294949348), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794c10) {
            ctx->pc = 0x794C28u;
            goto label_794c28;
        }
    }
    ctx->pc = 0x794C18u;
label_794c18:
    // 0x794c18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x794c18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x794c1c: 0x24430820  addiu       $v1, $v0, 0x820
    ctx->pc = 0x794c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 2080));
    // 0x794c20: 0xac500820  sw          $s0, 0x820($v0)
    ctx->pc = 0x794c20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2080), GPR_U32(ctx, 16));
    // 0x794c24: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x794c24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
label_794c28:
    // 0x794c28: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x794c28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_794c2c:
    // 0x794c2c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x794c2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x794c30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x794c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x794c34: 0x3e00008  jr          $ra
    ctx->pc = 0x794C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x794C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794C34u;
        // 0x794c38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x794C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x794C3Cu;
    // 0x794c3c: 0x0  nop
    ctx->pc = 0x794c3cu;
    // NOP
    // 0x794c40: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x794c40u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x794c44: 0x0  nop
    ctx->pc = 0x794c44u;
    // NOP
}
