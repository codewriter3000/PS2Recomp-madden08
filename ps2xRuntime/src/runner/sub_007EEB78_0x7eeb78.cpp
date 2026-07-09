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

// Function: sub_007EEB78
// Address: 0x7eeb78 - 0x7eec08
void sub_007EEB78_0x7eeb78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EEB78_0x7eeb78");
#endif

    switch (ctx->pc) {
        case 0x7eeba4u: goto label_7eeba4;
        case 0x7eebb4u: goto label_7eebb4;
        case 0x7eebdcu: goto label_7eebdc;
        default: break;
    }

    ctx->pc = 0x7eeb78u;

    // 0x7eeb78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7eeb78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7eeb7c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7eeb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7eeb80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7eeb80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7eeb84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7eeb84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7eeb88: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7eeb88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eeb8c: 0x96220006  lhu         $v0, 0x6($s1)
    ctx->pc = 0x7eeb8cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x7eeb90: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7eeb90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7eeb94: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7EEB94u;
    {
        const bool branch_taken_0x7eeb94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EEB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEB94u;
        // 0x7eeb98: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eeb94) {
            ctx->pc = 0x7EEBA4u;
            goto label_7eeba4;
        }
    }
    ctx->pc = 0x7EEB9Cu;
    // 0x7eeb9c: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x7EEB9Cu;
    SET_GPR_U32(ctx, 31, 0x7EEBA4u);
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x7EEB9Cu, 0x7EEBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEBA4u;
label_7eeba4:
    // 0x7eeba4: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x7eeba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7eeba8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7eeba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eebac: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x7EEBACu;
    SET_GPR_U32(ctx, 31, 0x7EEBB4u);
    ctx->pc = 0x7EEBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EEBACu;
    // 0x7eebb0: 0x94450004  lhu         $a1, 0x4($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x7EEBACu, 0x7EEBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEBB4u;
label_7eebb4:
    // 0x7eebb4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x7eebb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x7eebb8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x7eebb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x7eebbc: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x7eebbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x7eebc0: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x7eebc0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7eebc4: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x7eebc4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x7eebc8: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x7eebc8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x7eebcc: 0xa6040002  sh          $a0, 0x2($s0)
    ctx->pc = 0x7eebccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x7eebd0: 0x94430004  lhu         $v1, 0x4($v0)
    ctx->pc = 0x7eebd0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7eebd4: 0xc1f03da  jal         func_7C0F68
    ctx->pc = 0x7EEBD4u;
    SET_GPR_U32(ctx, 31, 0x7EEBDCu);
    ctx->pc = 0x7EEBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EEBD4u;
    // 0x7eebd8: 0xae030008  sw          $v1, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0F68u, 0x7EEBD4u, 0x7EEBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EEBDCu;
label_7eebdc:
    // 0x7eebdc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7eebdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7eebe0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x7eebe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x7eebe4: 0xa203001c  sb          $v1, 0x1C($s0)
    ctx->pc = 0x7eebe4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 3));
    // 0x7eebe8: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x7eebe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x7eebec: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x7eebecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x7eebf0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7eebf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7eebf4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7eebf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7eebf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7eebf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7eebfc: 0x3e00008  jr          $ra
    ctx->pc = 0x7EEBFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EEC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EEBFCu;
        // 0x7eec00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EEBFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EEC04u;
    // 0x7eec04: 0x0  nop
    ctx->pc = 0x7eec04u;
    // NOP
}
