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

// Function: FUN_00362e80
// Address: 0x362e80 - 0x362efc
void FUN_00362e80_0x362e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00362e80_0x362e80");
#endif

    switch (ctx->pc) {
        case 0x362e80u: goto label_362e80;
        case 0x362e84u: goto label_362e84;
        case 0x362e88u: goto label_362e88;
        case 0x362e8cu: goto label_362e8c;
        case 0x362e90u: goto label_362e90;
        case 0x362e94u: goto label_362e94;
        case 0x362e98u: goto label_362e98;
        case 0x362e9cu: goto label_362e9c;
        case 0x362ea0u: goto label_362ea0;
        case 0x362ea4u: goto label_362ea4;
        case 0x362ea8u: goto label_362ea8;
        case 0x362eacu: goto label_362eac;
        case 0x362eb0u: goto label_362eb0;
        case 0x362eb4u: goto label_362eb4;
        case 0x362eb8u: goto label_362eb8;
        case 0x362ebcu: goto label_362ebc;
        case 0x362ec0u: goto label_362ec0;
        case 0x362ec4u: goto label_362ec4;
        case 0x362ec8u: goto label_362ec8;
        case 0x362eccu: goto label_362ecc;
        case 0x362ed0u: goto label_362ed0;
        case 0x362ed4u: goto label_362ed4;
        case 0x362ed8u: goto label_362ed8;
        case 0x362edcu: goto label_362edc;
        case 0x362ee0u: goto label_362ee0;
        case 0x362ee4u: goto label_362ee4;
        case 0x362ee8u: goto label_362ee8;
        case 0x362eecu: goto label_362eec;
        case 0x362ef0u: goto label_362ef0;
        case 0x362ef4u: goto label_362ef4;
        case 0x362ef8u: goto label_362ef8;
        default: break;
    }

    ctx->pc = 0x362e80u;

label_362e80:
    // 0x362e80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x362e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_362e84:
    // 0x362e84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x362e84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_362e88:
    // 0x362e88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x362e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_362e8c:
    // 0x362e8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x362e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_362e90:
    // 0x362e90: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x362e90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_362e94:
    // 0x362e94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_362e98:
    // 0x362e98: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x362e98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_362e9c:
    // 0x362e9c: 0x8e070010  lw          $a3, 0x10($s0)
    ctx->pc = 0x362e9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_362ea0:
    // 0x362ea0: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x362ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_362ea4:
    // 0x362ea4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x362ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_362ea8:
    // 0x362ea8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x362ea8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_362eac:
    // 0x362eac: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x362eacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_362eb0:
    // 0x362eb0: 0x60f809  jalr        $v1
label_362eb4:
    if (ctx->pc == 0x362EB4u) {
        ctx->pc = 0x362EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362EB0u;
        // 0x362eb4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362EB8u;
        goto label_362eb8;
    }
    ctx->pc = 0x362EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x362EB8u);
        ctx->pc = 0x362EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362EB0u;
        // 0x362eb4: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362EB0u, 0x362EB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362EB8u;
label_362eb8:
    // 0x362eb8: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x362eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_362ebc:
    // 0x362ebc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x362ebcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_362ec0:
    // 0x362ec0: 0xc115d5a  jal         func_457568
label_362ec4:
    if (ctx->pc == 0x362EC4u) {
        ctx->pc = 0x362EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362EC0u;
        // 0x362ec4: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362EC8u;
        goto label_362ec8;
    }
    ctx->pc = 0x362EC0u;
    SET_GPR_U32(ctx, 31, 0x362EC8u);
    ctx->pc = 0x362EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362EC0u;
    // 0x362ec4: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x362EC0u, 0x362EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362EC8u;
label_362ec8:
    // 0x362ec8: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x362ec8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_362ecc:
    // 0x362ecc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x362eccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_362ed0:
    // 0x362ed0: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x362ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_362ed4:
    // 0x362ed4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x362ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_362ed8:
    // 0x362ed8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x362ed8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_362edc:
    // 0x362edc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x362edcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_362ee0:
    // 0x362ee0: 0x60f809  jalr        $v1
label_362ee4:
    if (ctx->pc == 0x362EE4u) {
        ctx->pc = 0x362EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362EE0u;
        // 0x362ee4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362EE8u;
        goto label_362ee8;
    }
    ctx->pc = 0x362EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x362EE8u);
        ctx->pc = 0x362EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362EE0u;
        // 0x362ee4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362EE0u, 0x362EE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362EE8u;
label_362ee8:
    // 0x362ee8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x362ee8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_362eec:
    // 0x362eec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x362eecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_362ef0:
    // 0x362ef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x362ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_362ef4:
    // 0x362ef4: 0x3e00008  jr          $ra
label_362ef8:
    if (ctx->pc == 0x362EF8u) {
        ctx->pc = 0x362EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362EF4u;
        // 0x362ef8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362EFCu;
        goto label_fallthrough_0x362ef4;
    }
    ctx->pc = 0x362EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x362EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362EF4u;
        // 0x362ef8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x362ef4:
    ctx->pc = 0x362EFCu;
}
