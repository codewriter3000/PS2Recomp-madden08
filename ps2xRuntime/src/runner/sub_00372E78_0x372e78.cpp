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

// Function: sub_00372E78
// Address: 0x372e78 - 0x372f00
void sub_00372E78_0x372e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00372E78_0x372e78");
#endif

    switch (ctx->pc) {
        case 0x372e94u: goto label_372e94;
        case 0x372e9cu: goto label_372e9c;
        case 0x372ee4u: goto label_372ee4;
        default: break;
    }

    ctx->pc = 0x372e78u;

    // 0x372e78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x372e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x372e7c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x372e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x372e80: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x372e80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x372e84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x372e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x372e88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x372e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x372e8c: 0xc115cd0  jal         func_457340
    ctx->pc = 0x372E8Cu;
    SET_GPR_U32(ctx, 31, 0x372E94u);
    ctx->pc = 0x372E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372E8Cu;
    // 0x372e90: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x372E8Cu, 0x372E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372E94u;
label_372e94:
    // 0x372e94: 0xc1197a4  jal         func_465E90
    ctx->pc = 0x372E94u;
    SET_GPR_U32(ctx, 31, 0x372E9Cu);
    ctx->pc = 0x372E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372E94u;
    // 0x372e98: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x372E94u, 0x372E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372E9Cu;
label_372e9c:
    // 0x372e9c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x372e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x372ea0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x372ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x372ea4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x372ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x372ea8: 0x2463c1b8  addiu       $v1, $v1, -0x3E48
    ctx->pc = 0x372ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951352));
    // 0x372eac: 0x2442c1e8  addiu       $v0, $v0, -0x3E18
    ctx->pc = 0x372eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951400));
    // 0x372eb0: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x372eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
    // 0x372eb4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x372eb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x372eb8: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x372eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x372ebc: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x372ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x372ec0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x372ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x372ec4: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x372ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x372ec8: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x372ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x372ecc: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x372eccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x372ed0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x372ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x372ed4: 0xae060014  sw          $a2, 0x14($s0)
    ctx->pc = 0x372ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 6));
    // 0x372ed8: 0xae050024  sw          $a1, 0x24($s0)
    ctx->pc = 0x372ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 5));
    // 0x372edc: 0xc115d28  jal         func_4574A0
    ctx->pc = 0x372EDCu;
    SET_GPR_U32(ctx, 31, 0x372EE4u);
    ctx->pc = 0x372EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372EDCu;
    // 0x372ee0: 0xae05000c  sw          $a1, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x372EDCu, 0x372EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372EE4u;
label_372ee4:
    // 0x372ee4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x372ee4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x372ee8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x372ee8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x372eec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x372eecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x372ef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x372ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x372ef4: 0x3e00008  jr          $ra
    ctx->pc = 0x372EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x372EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372EF4u;
        // 0x372ef8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x372EFCu;
    // 0x372efc: 0x0  nop
    ctx->pc = 0x372efcu;
    // NOP
}
