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

// Function: sub_003E6E70
// Address: 0x3e6e70 - 0x3e6ec8
void sub_003E6E70_0x3e6e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E6E70_0x3e6e70");
#endif

    switch (ctx->pc) {
        case 0x3e6e70u: goto label_3e6e70;
        case 0x3e6e74u: goto label_3e6e74;
        case 0x3e6e78u: goto label_3e6e78;
        case 0x3e6e7cu: goto label_3e6e7c;
        case 0x3e6e80u: goto label_3e6e80;
        case 0x3e6e84u: goto label_3e6e84;
        case 0x3e6e88u: goto label_3e6e88;
        case 0x3e6e8cu: goto label_3e6e8c;
        case 0x3e6e90u: goto label_3e6e90;
        case 0x3e6e94u: goto label_3e6e94;
        case 0x3e6e98u: goto label_3e6e98;
        case 0x3e6e9cu: goto label_3e6e9c;
        case 0x3e6ea0u: goto label_3e6ea0;
        case 0x3e6ea4u: goto label_3e6ea4;
        case 0x3e6ea8u: goto label_3e6ea8;
        case 0x3e6eacu: goto label_3e6eac;
        case 0x3e6eb0u: goto label_3e6eb0;
        case 0x3e6eb4u: goto label_3e6eb4;
        case 0x3e6eb8u: goto label_3e6eb8;
        case 0x3e6ebcu: goto label_3e6ebc;
        case 0x3e6ec0u: goto label_3e6ec0;
        case 0x3e6ec4u: goto label_3e6ec4;
        default: break;
    }

    ctx->pc = 0x3e6e70u;

label_3e6e70:
    // 0x3e6e70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3e6e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3e6e74:
    // 0x3e6e74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3e6e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3e6e78:
    // 0x3e6e78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e6e78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3e6e7c:
    // 0x3e6e7c: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
label_3e6e80:
    if (ctx->pc == 0x3E6E80u) {
        ctx->pc = 0x3E6E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6E7Cu;
        // 0x3e6e80: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6E84u;
        goto label_3e6e84;
    }
    ctx->pc = 0x3E6E7Cu;
    {
        const bool branch_taken_0x3e6e7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E6E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6E7Cu;
        // 0x3e6e80: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6e7c) {
            ctx->pc = 0x3E6EB4u;
            goto label_3e6eb4;
        }
    }
    ctx->pc = 0x3E6E84u;
label_3e6e84:
    // 0x3e6e84: 0xc0fa796  jal         func_3E9E58
label_3e6e88:
    if (ctx->pc == 0x3E6E88u) {
        ctx->pc = 0x3E6E8Cu;
        goto label_3e6e8c;
    }
    ctx->pc = 0x3E6E84u;
    SET_GPR_U32(ctx, 31, 0x3E6E8Cu);
    ctx->pc = 0x3E9E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E58u, 0x3E6E84u, 0x3E6E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6E8Cu;
label_3e6e8c:
    // 0x3e6e8c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3e6e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3e6e90:
    // 0x3e6e90: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_3e6e94:
    if (ctx->pc == 0x3E6E94u) {
        ctx->pc = 0x3E6E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6E90u;
        // 0x3e6e94: 0xac4000ec  sw          $zero, 0xEC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 236), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6E98u;
        goto label_3e6e98;
    }
    ctx->pc = 0x3E6E90u;
    {
        const bool branch_taken_0x3e6e90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e6e90) {
            ctx->pc = 0x3E6E94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E6E90u;
            // 0x3e6e94: 0xac4000ec  sw          $zero, 0xEC($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 236), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E6E98u;
            goto label_3e6e98;
        }
    }
    ctx->pc = 0x3E6E98u;
label_3e6e98:
    // 0x3e6e98: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x3e6e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3e6e9c:
    // 0x3e6e9c: 0x3c056862  lui         $a1, 0x6862
    ctx->pc = 0x3e6e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26722 << 16));
label_3e6ea0:
    // 0x3e6ea0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e6ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3e6ea4:
    // 0x3e6ea4: 0x34a57564  ori         $a1, $a1, 0x7564
    ctx->pc = 0x3e6ea4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30052);
label_3e6ea8:
    // 0x3e6ea8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x3e6ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3e6eac:
    // 0x3e6eac: 0x40f809  jalr        $v0
label_3e6eb0:
    if (ctx->pc == 0x3E6EB0u) {
        ctx->pc = 0x3E6EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6EACu;
        // 0x3e6eb0: 0x8c66000c  lw          $a2, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6EB4u;
        goto label_3e6eb4;
    }
    ctx->pc = 0x3E6EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3E6EB4u);
        ctx->pc = 0x3E6EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6EACu;
        // 0x3e6eb0: 0x8c66000c  lw          $a2, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6EACu, 0x3E6EB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3E6EB4u;
label_3e6eb4:
    // 0x3e6eb4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3e6eb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3e6eb8:
    // 0x3e6eb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e6eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3e6ebc:
    // 0x3e6ebc: 0x3e00008  jr          $ra
label_3e6ec0:
    if (ctx->pc == 0x3E6EC0u) {
        ctx->pc = 0x3E6EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6EBCu;
        // 0x3e6ec0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6EC4u;
        goto label_3e6ec4;
    }
    ctx->pc = 0x3E6EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E6EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6EBCu;
        // 0x3e6ec0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E6EC4u;
label_3e6ec4:
    // 0x3e6ec4: 0x0  nop
    ctx->pc = 0x3e6ec4u;
    // NOP
}
