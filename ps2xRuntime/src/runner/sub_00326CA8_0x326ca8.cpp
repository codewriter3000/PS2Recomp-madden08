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

// Function: sub_00326CA8
// Address: 0x326ca8 - 0x326d10
void sub_00326CA8_0x326ca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00326CA8_0x326ca8");
#endif

    switch (ctx->pc) {
        case 0x326ca8u: goto label_326ca8;
        case 0x326cacu: goto label_326cac;
        case 0x326cb0u: goto label_326cb0;
        case 0x326cb4u: goto label_326cb4;
        case 0x326cb8u: goto label_326cb8;
        case 0x326cbcu: goto label_326cbc;
        case 0x326cc0u: goto label_326cc0;
        case 0x326cc4u: goto label_326cc4;
        case 0x326cc8u: goto label_326cc8;
        case 0x326cccu: goto label_326ccc;
        case 0x326cd0u: goto label_326cd0;
        case 0x326cd4u: goto label_326cd4;
        case 0x326cd8u: goto label_326cd8;
        case 0x326cdcu: goto label_326cdc;
        case 0x326ce0u: goto label_326ce0;
        case 0x326ce4u: goto label_326ce4;
        case 0x326ce8u: goto label_326ce8;
        case 0x326cecu: goto label_326cec;
        case 0x326cf0u: goto label_326cf0;
        case 0x326cf4u: goto label_326cf4;
        case 0x326cf8u: goto label_326cf8;
        case 0x326cfcu: goto label_326cfc;
        case 0x326d00u: goto label_326d00;
        case 0x326d04u: goto label_326d04;
        case 0x326d08u: goto label_326d08;
        case 0x326d0cu: goto label_326d0c;
        default: break;
    }

    ctx->pc = 0x326ca8u;

label_326ca8:
    // 0x326ca8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x326ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_326cac:
    // 0x326cac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x326cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_326cb0:
    // 0x326cb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x326cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_326cb4:
    // 0x326cb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x326cb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_326cb8:
    // 0x326cb8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x326cb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_326cbc:
    // 0x326cbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x326cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_326cc0:
    // 0x326cc0: 0xc0ca318  jal         func_328C60
label_326cc4:
    if (ctx->pc == 0x326CC4u) {
        ctx->pc = 0x326CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326CC0u;
        // 0x326cc4: 0x24050025  addiu       $a1, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326CC8u;
        goto label_326cc8;
    }
    ctx->pc = 0x326CC0u;
    SET_GPR_U32(ctx, 31, 0x326CC8u);
    ctx->pc = 0x326CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326CC0u;
    // 0x326cc4: 0x24050025  addiu       $a1, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x326CC0u, 0x326CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326CC8u;
label_326cc8:
    // 0x326cc8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x326cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_326ccc:
    // 0x326ccc: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x326cccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_326cd0:
    // 0x326cd0: 0x24634680  addiu       $v1, $v1, 0x4680
    ctx->pc = 0x326cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18048));
label_326cd4:
    // 0x326cd4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x326cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_326cd8:
    // 0x326cd8: 0x8ca23058  lw          $v0, 0x3058($a1)
    ctx->pc = 0x326cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12376)));
label_326cdc:
    // 0x326cdc: 0x40f809  jalr        $v0
label_326ce0:
    if (ctx->pc == 0x326CE0u) {
        ctx->pc = 0x326CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326CDCu;
        // 0x326ce0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326CE4u;
        goto label_326ce4;
    }
    ctx->pc = 0x326CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x326CE4u);
        ctx->pc = 0x326CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326CDCu;
        // 0x326ce0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326CDCu, 0x326CE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x326CE4u;
label_326ce4:
    // 0x326ce4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x326ce4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_326ce8:
    // 0x326ce8: 0xc0c447a  jal         func_3111E8
label_326cec:
    if (ctx->pc == 0x326CECu) {
        ctx->pc = 0x326CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326CE8u;
        // 0x326cec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326CF0u;
        goto label_326cf0;
    }
    ctx->pc = 0x326CE8u;
    SET_GPR_U32(ctx, 31, 0x326CF0u);
    ctx->pc = 0x326CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326CE8u;
    // 0x326cec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x326CE8u, 0x326CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326CF0u;
label_326cf0:
    // 0x326cf0: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x326cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_326cf4:
    // 0x326cf4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x326cf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_326cf8:
    // 0x326cf8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x326cf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_326cfc:
    // 0x326cfc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x326cfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_326d00:
    // 0x326d00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x326d00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_326d04:
    // 0x326d04: 0x3e00008  jr          $ra
label_326d08:
    if (ctx->pc == 0x326D08u) {
        ctx->pc = 0x326D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326D04u;
        // 0x326d08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326D0Cu;
        goto label_326d0c;
    }
    ctx->pc = 0x326D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x326D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326D04u;
        // 0x326d08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x326D0Cu;
label_326d0c:
    // 0x326d0c: 0x0  nop
    ctx->pc = 0x326d0cu;
    // NOP
}
