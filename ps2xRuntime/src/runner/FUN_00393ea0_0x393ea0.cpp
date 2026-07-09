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

// Function: FUN_00393ea0
// Address: 0x393ea0 - 0x393f1c
void FUN_00393ea0_0x393ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00393ea0_0x393ea0");
#endif

    switch (ctx->pc) {
        case 0x393ec4u: goto label_393ec4;
        case 0x393ee8u: goto label_393ee8;
        case 0x393f08u: goto label_393f08;
        default: break;
    }

    ctx->pc = 0x393ea0u;

    // 0x393ea0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x393ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x393ea4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x393ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x393ea8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x393ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x393eac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x393eacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393eb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x393eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x393eb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x393eb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393eb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x393eb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393ebc: 0xc115d5a  jal         func_457568
    ctx->pc = 0x393EBCu;
    SET_GPR_U32(ctx, 31, 0x393EC4u);
    ctx->pc = 0x393EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393EBCu;
    // 0x393ec0: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x393EBCu, 0x393EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393EC4u;
label_393ec4:
    // 0x393ec4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x393ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x393ec8: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x393EC8u;
    {
        const bool branch_taken_0x393ec8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x393ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393EC8u;
        // 0x393ecc: 0xae200030  sw          $zero, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393ec8) {
            ctx->pc = 0x393EF0u;
            goto label_393ef0;
        }
    }
    ctx->pc = 0x393ED0u;
    // 0x393ed0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x393ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x393ed4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x393ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x393ed8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x393ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393edc: 0x24a50388  addiu       $a1, $a1, 0x388
    ctx->pc = 0x393edcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 904));
    // 0x393ee0: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x393EE0u;
    SET_GPR_U32(ctx, 31, 0x393EE8u);
    ctx->pc = 0x393EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393EE0u;
    // 0x393ee4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x393EE0u, 0x393EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393EE8u;
label_393ee8:
    // 0x393ee8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x393EE8u;
    {
        const bool branch_taken_0x393ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x393EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393EE8u;
        // 0x393eec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393ee8) {
            ctx->pc = 0x393F0Cu;
            goto label_393f0c;
        }
    }
    ctx->pc = 0x393EF0u;
label_393ef0:
    // 0x393ef0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x393ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x393ef4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x393ef4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x393ef8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x393ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x393efc: 0x24a503a8  addiu       $a1, $a1, 0x3A8
    ctx->pc = 0x393efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 936));
    // 0x393f00: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x393F00u;
    SET_GPR_U32(ctx, 31, 0x393F08u);
    ctx->pc = 0x393F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393F00u;
    // 0x393f04: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x393F00u, 0x393F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393F08u;
label_393f08:
    // 0x393f08: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x393f08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_393f0c:
    // 0x393f0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x393f0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x393f10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x393f10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x393f14: 0x3e00008  jr          $ra
    ctx->pc = 0x393F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x393F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393F14u;
        // 0x393f18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393F14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x393F1Cu;
}
