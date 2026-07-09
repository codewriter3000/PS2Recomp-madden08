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

// Function: FUN_00466c88
// Address: 0x466c88 - 0x466d00
void FUN_00466c88_0x466c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00466c88_0x466c88");
#endif

    switch (ctx->pc) {
        case 0x466cbcu: goto label_466cbc;
        case 0x466cc8u: goto label_466cc8;
        case 0x466cd4u: goto label_466cd4;
        case 0x466ce8u: goto label_466ce8;
        default: break;
    }

    ctx->pc = 0x466c88u;

    // 0x466c88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x466c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x466c8c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x466c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x466c90: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x466c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x466c94: 0x24425af8  addiu       $v0, $v0, 0x5AF8
    ctx->pc = 0x466c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23288));
    // 0x466c98: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x466c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x466c9c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x466c9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466ca0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x466ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x466ca4: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x466ca4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x466ca8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x466ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x466cac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x466cacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466cb0: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x466cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x466cb4: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x466CB4u;
    SET_GPR_U32(ctx, 31, 0x466CBCu);
    ctx->pc = 0x466CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466CB4u;
    // 0x466cb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x466CB4u, 0x466CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466CBCu;
label_466cbc:
    // 0x466cbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x466cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466cc0: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x466CC0u;
    SET_GPR_U32(ctx, 31, 0x466CC8u);
    ctx->pc = 0x466CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466CC0u;
    // 0x466cc4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x466CC0u, 0x466CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466CC8u;
label_466cc8:
    // 0x466cc8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x466cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466ccc: 0xc115cda  jal         func_457368
    ctx->pc = 0x466CCCu;
    SET_GPR_U32(ctx, 31, 0x466CD4u);
    ctx->pc = 0x466CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466CCCu;
    // 0x466cd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x466CCCu, 0x466CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466CD4u;
label_466cd4:
    // 0x466cd4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x466cd4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x466cd8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x466CD8u;
    {
        const bool branch_taken_0x466cd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x466CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466CD8u;
        // 0x466cdc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x466cd8) {
            ctx->pc = 0x466CECu;
            goto label_466cec;
        }
    }
    ctx->pc = 0x466CE0u;
    // 0x466ce0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x466CE0u;
    SET_GPR_U32(ctx, 31, 0x466CE8u);
    ctx->pc = 0x466CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466CE0u;
    // 0x466ce4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x466CE0u, 0x466CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466CE8u;
label_466ce8:
    // 0x466ce8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x466ce8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_466cec:
    // 0x466cec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x466cecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x466cf0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x466cf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x466cf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x466cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x466cf8: 0x3e00008  jr          $ra
    ctx->pc = 0x466CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x466CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466CF8u;
        // 0x466cfc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466D00u;
}
