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

// Function: sub_001C1E78
// Address: 0x1c1e78 - 0x1c1ed0
void sub_001C1E78_0x1c1e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1E78_0x1c1e78");
#endif

    switch (ctx->pc) {
        case 0x1c1e78u: goto label_1c1e78;
        case 0x1c1e7cu: goto label_1c1e7c;
        case 0x1c1e80u: goto label_1c1e80;
        case 0x1c1e84u: goto label_1c1e84;
        case 0x1c1e88u: goto label_1c1e88;
        case 0x1c1e8cu: goto label_1c1e8c;
        case 0x1c1e90u: goto label_1c1e90;
        case 0x1c1e94u: goto label_1c1e94;
        case 0x1c1e98u: goto label_1c1e98;
        case 0x1c1e9cu: goto label_1c1e9c;
        case 0x1c1ea0u: goto label_1c1ea0;
        case 0x1c1ea4u: goto label_1c1ea4;
        case 0x1c1ea8u: goto label_1c1ea8;
        case 0x1c1eacu: goto label_1c1eac;
        case 0x1c1eb0u: goto label_1c1eb0;
        case 0x1c1eb4u: goto label_1c1eb4;
        case 0x1c1eb8u: goto label_1c1eb8;
        case 0x1c1ebcu: goto label_1c1ebc;
        case 0x1c1ec0u: goto label_1c1ec0;
        case 0x1c1ec4u: goto label_1c1ec4;
        case 0x1c1ec8u: goto label_1c1ec8;
        case 0x1c1eccu: goto label_1c1ecc;
        default: break;
    }

    ctx->pc = 0x1c1e78u;

label_1c1e78:
    // 0x1c1e78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c1e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1c1e7c:
    // 0x1c1e7c: 0x8f83d78c  lw          $v1, -0x2874($gp)
    ctx->pc = 0x1c1e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956940)));
label_1c1e80:
    // 0x1c1e80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1c1e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1c1e84:
    // 0x1c1e84: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c1e84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c1e88:
    // 0x1c1e88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c1e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1c1e8c:
    // 0x1c1e8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c1e8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c1e90:
    // 0x1c1e90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c1e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1c1e94:
    // 0x1c1e94: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_1c1e98:
    if (ctx->pc == 0x1C1E98u) {
        ctx->pc = 0x1C1E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E94u;
        // 0x1c1e98: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1E9Cu;
        goto label_1c1e9c;
    }
    ctx->pc = 0x1C1E94u;
    {
        const bool branch_taken_0x1c1e94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E94u;
        // 0x1c1e98: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1e94) {
            ctx->pc = 0x1C1EA4u;
            goto label_1c1ea4;
        }
    }
    ctx->pc = 0x1C1E9Cu;
label_1c1e9c:
    // 0x1c1e9c: 0x60f809  jalr        $v1
label_1c1ea0:
    if (ctx->pc == 0x1C1EA0u) {
        ctx->pc = 0x1C1EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E9Cu;
        // 0x1c1ea0: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1EA4u;
        goto label_1c1ea4;
    }
    ctx->pc = 0x1C1E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1C1EA4u);
        ctx->pc = 0x1C1EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E9Cu;
        // 0x1c1ea0: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1E9Cu, 0x1C1EA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C1EA4u;
label_1c1ea4:
    // 0x1c1ea4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_1c1ea8:
    if (ctx->pc == 0x1C1EA8u) {
        ctx->pc = 0x1C1EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1EA4u;
        // 0x1c1ea8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1EACu;
        goto label_1c1eac;
    }
    ctx->pc = 0x1C1EA4u;
    {
        const bool branch_taken_0x1c1ea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c1ea4) {
            ctx->pc = 0x1C1EA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1EA4u;
            // 0x1c1ea8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1EBCu;
            goto label_1c1ebc;
        }
    }
    ctx->pc = 0x1C1EACu;
label_1c1eac:
    // 0x1c1eac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c1eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c1eb0:
    // 0x1c1eb0: 0xc0704f4  jal         func_1C13D0
label_1c1eb4:
    if (ctx->pc == 0x1C1EB4u) {
        ctx->pc = 0x1C1EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1EB0u;
        // 0x1c1eb4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1EB8u;
        goto label_1c1eb8;
    }
    ctx->pc = 0x1C1EB0u;
    SET_GPR_U32(ctx, 31, 0x1C1EB8u);
    ctx->pc = 0x1C1EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1EB0u;
    // 0x1c1eb4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C13D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C13D0u, 0x1C1EB0u, 0x1C1EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1EB8u;
label_1c1eb8:
    // 0x1c1eb8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1c1eb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1c1ebc:
    // 0x1c1ebc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c1ebcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1c1ec0:
    // 0x1c1ec0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c1ec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1c1ec4:
    // 0x1c1ec4: 0x3e00008  jr          $ra
label_1c1ec8:
    if (ctx->pc == 0x1C1EC8u) {
        ctx->pc = 0x1C1EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1EC4u;
        // 0x1c1ec8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C1ECCu;
        goto label_1c1ecc;
    }
    ctx->pc = 0x1C1EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1EC4u;
        // 0x1c1ec8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1EC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1ECCu;
label_1c1ecc:
    // 0x1c1ecc: 0x0  nop
    ctx->pc = 0x1c1eccu;
    // NOP
}
