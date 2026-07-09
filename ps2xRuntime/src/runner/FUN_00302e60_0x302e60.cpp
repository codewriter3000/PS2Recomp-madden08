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

// Function: FUN_00302e60
// Address: 0x302e60 - 0x302ed8
void FUN_00302e60_0x302e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00302e60_0x302e60");
#endif

    switch (ctx->pc) {
        case 0x302e60u: goto label_302e60;
        case 0x302e64u: goto label_302e64;
        case 0x302e68u: goto label_302e68;
        case 0x302e6cu: goto label_302e6c;
        case 0x302e70u: goto label_302e70;
        case 0x302e74u: goto label_302e74;
        case 0x302e78u: goto label_302e78;
        case 0x302e7cu: goto label_302e7c;
        case 0x302e80u: goto label_302e80;
        case 0x302e84u: goto label_302e84;
        case 0x302e88u: goto label_302e88;
        case 0x302e8cu: goto label_302e8c;
        case 0x302e90u: goto label_302e90;
        case 0x302e94u: goto label_302e94;
        case 0x302e98u: goto label_302e98;
        case 0x302e9cu: goto label_302e9c;
        case 0x302ea0u: goto label_302ea0;
        case 0x302ea4u: goto label_302ea4;
        case 0x302ea8u: goto label_302ea8;
        case 0x302eacu: goto label_302eac;
        case 0x302eb0u: goto label_302eb0;
        case 0x302eb4u: goto label_302eb4;
        case 0x302eb8u: goto label_302eb8;
        case 0x302ebcu: goto label_302ebc;
        case 0x302ec0u: goto label_302ec0;
        case 0x302ec4u: goto label_302ec4;
        case 0x302ec8u: goto label_302ec8;
        case 0x302eccu: goto label_302ecc;
        case 0x302ed0u: goto label_302ed0;
        case 0x302ed4u: goto label_302ed4;
        default: break;
    }

    ctx->pc = 0x302e60u;

label_302e60:
    // 0x302e60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x302e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_302e64:
    // 0x302e64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x302e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_302e68:
    // 0x302e68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x302e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_302e6c:
    // 0x302e6c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x302e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_302e70:
    // 0x302e70: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x302e70u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_302e74:
    // 0x302e74: 0x52000014  beql        $s0, $zero, . + 4 + (0x14 << 2)
label_302e78:
    if (ctx->pc == 0x302E78u) {
        ctx->pc = 0x302E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302E74u;
        // 0x302e78: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302E7Cu;
        goto label_302e7c;
    }
    ctx->pc = 0x302E74u;
    {
        const bool branch_taken_0x302e74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x302e74) {
            ctx->pc = 0x302E78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302E74u;
            // 0x302e78: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302EC8u;
            goto label_302ec8;
        }
    }
    ctx->pc = 0x302E7Cu;
label_302e7c:
    // 0x302e7c: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x302e7cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
label_302e80:
    // 0x302e80: 0x3631bfff  ori         $s1, $s1, 0xBFFF
    ctx->pc = 0x302e80u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)49151);
label_302e84:
    // 0x302e84: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x302e84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_302e88:
    // 0x302e88: 0x31383  sra         $v0, $v1, 14
    ctx->pc = 0x302e88u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 14));
label_302e8c:
    // 0x302e8c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x302e8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_302e90:
    // 0x302e90: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_302e94:
    if (ctx->pc == 0x302E94u) {
        ctx->pc = 0x302E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302E90u;
        // 0x302e94: 0x8e100050  lw          $s0, 0x50($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302E98u;
        goto label_302e98;
    }
    ctx->pc = 0x302E90u;
    {
        const bool branch_taken_0x302e90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x302e90) {
            ctx->pc = 0x302E94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302E90u;
            // 0x302e94: 0x8e100050  lw          $s0, 0x50($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302EBCu;
            goto label_302ebc;
        }
    }
    ctx->pc = 0x302E98u;
label_302e98:
    // 0x302e98: 0x711024  and         $v0, $v1, $s1
    ctx->pc = 0x302e98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_302e9c:
    // 0x302e9c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x302e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
label_302ea0:
    // 0x302ea0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x302ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_302ea4:
    // 0x302ea4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x302ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_302ea8:
    // 0x302ea8: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x302ea8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_302eac:
    // 0x302eac: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x302eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_302eb0:
    // 0x302eb0: 0x40f809  jalr        $v0
label_302eb4:
    if (ctx->pc == 0x302EB4u) {
        ctx->pc = 0x302EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302EB0u;
        // 0x302eb4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302EB8u;
        goto label_302eb8;
    }
    ctx->pc = 0x302EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x302EB8u);
        ctx->pc = 0x302EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302EB0u;
        // 0x302eb4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302EB0u, 0x302EB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x302EB8u;
label_302eb8:
    // 0x302eb8: 0x8e100050  lw          $s0, 0x50($s0)
    ctx->pc = 0x302eb8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_302ebc:
    // 0x302ebc: 0x5600fff2  bnel        $s0, $zero, . + 4 + (-0xE << 2)
label_302ec0:
    if (ctx->pc == 0x302EC0u) {
        ctx->pc = 0x302EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302EBCu;
        // 0x302ec0: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302EC4u;
        goto label_302ec4;
    }
    ctx->pc = 0x302EBCu;
    {
        const bool branch_taken_0x302ebc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x302ebc) {
            ctx->pc = 0x302EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302EBCu;
            // 0x302ec0: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x302E88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_302e88;
        }
    }
    ctx->pc = 0x302EC4u;
label_302ec4:
    // 0x302ec4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x302ec4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_302ec8:
    // 0x302ec8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x302ec8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_302ecc:
    // 0x302ecc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x302eccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_302ed0:
    // 0x302ed0: 0x3e00008  jr          $ra
label_302ed4:
    if (ctx->pc == 0x302ED4u) {
        ctx->pc = 0x302ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302ED0u;
        // 0x302ed4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x302ED8u;
        goto label_fallthrough_0x302ed0;
    }
    ctx->pc = 0x302ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x302ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302ED0u;
        // 0x302ed4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x302ed0:
    ctx->pc = 0x302ED8u;
}
