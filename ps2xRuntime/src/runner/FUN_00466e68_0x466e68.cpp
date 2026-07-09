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

// Function: FUN_00466e68
// Address: 0x466e68 - 0x466ee0
void FUN_00466e68_0x466e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00466e68_0x466e68");
#endif

    switch (ctx->pc) {
        case 0x466e9cu: goto label_466e9c;
        case 0x466ea8u: goto label_466ea8;
        case 0x466eb4u: goto label_466eb4;
        case 0x466ec8u: goto label_466ec8;
        default: break;
    }

    ctx->pc = 0x466e68u;

    // 0x466e68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x466e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x466e6c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x466e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x466e70: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x466e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x466e74: 0x24425ac8  addiu       $v0, $v0, 0x5AC8
    ctx->pc = 0x466e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23240));
    // 0x466e78: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x466e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x466e7c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x466e7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466e80: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x466e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x466e84: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x466e84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x466e88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x466e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x466e8c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x466e8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466e90: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x466e90u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x466e94: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x466E94u;
    SET_GPR_U32(ctx, 31, 0x466E9Cu);
    ctx->pc = 0x466E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466E94u;
    // 0x466e98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x466E94u, 0x466E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466E9Cu;
label_466e9c:
    // 0x466e9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x466e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466ea0: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x466EA0u;
    SET_GPR_U32(ctx, 31, 0x466EA8u);
    ctx->pc = 0x466EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466EA0u;
    // 0x466ea4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x466EA0u, 0x466EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466EA8u;
label_466ea8:
    // 0x466ea8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x466ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466eac: 0xc115cda  jal         func_457368
    ctx->pc = 0x466EACu;
    SET_GPR_U32(ctx, 31, 0x466EB4u);
    ctx->pc = 0x466EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466EACu;
    // 0x466eb0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x466EACu, 0x466EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466EB4u;
label_466eb4:
    // 0x466eb4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x466eb4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x466eb8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x466EB8u;
    {
        const bool branch_taken_0x466eb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x466EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466EB8u;
        // 0x466ebc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x466eb8) {
            ctx->pc = 0x466ECCu;
            goto label_466ecc;
        }
    }
    ctx->pc = 0x466EC0u;
    // 0x466ec0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x466EC0u;
    SET_GPR_U32(ctx, 31, 0x466EC8u);
    ctx->pc = 0x466EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466EC0u;
    // 0x466ec4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x466EC0u, 0x466EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466EC8u;
label_466ec8:
    // 0x466ec8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x466ec8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_466ecc:
    // 0x466ecc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x466eccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x466ed0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x466ed0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x466ed4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x466ed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x466ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x466ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x466EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466ED8u;
        // 0x466edc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466EE0u;
}
