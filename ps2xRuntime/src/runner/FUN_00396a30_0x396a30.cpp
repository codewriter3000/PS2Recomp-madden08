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

// Function: FUN_00396a30
// Address: 0x396a30 - 0x396aa8
void FUN_00396a30_0x396a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00396a30_0x396a30");
#endif

    switch (ctx->pc) {
        case 0x396a64u: goto label_396a64;
        case 0x396a70u: goto label_396a70;
        case 0x396a7cu: goto label_396a7c;
        case 0x396a90u: goto label_396a90;
        default: break;
    }

    ctx->pc = 0x396a30u;

    // 0x396a30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x396a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x396a34: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x396a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x396a38: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x396a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x396a3c: 0x2442ee08  addiu       $v0, $v0, -0x11F8
    ctx->pc = 0x396a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962696));
    // 0x396a40: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x396a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x396a44: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x396a44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396a48: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x396a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x396a4c: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x396a4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x396a50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396a50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x396a54: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x396a54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396a58: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x396a58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x396a5c: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x396A5Cu;
    SET_GPR_U32(ctx, 31, 0x396A64u);
    ctx->pc = 0x396A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396A5Cu;
    // 0x396a60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x396A5Cu, 0x396A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396A64u;
label_396a64:
    // 0x396a64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x396a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396a68: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x396A68u;
    SET_GPR_U32(ctx, 31, 0x396A70u);
    ctx->pc = 0x396A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396A68u;
    // 0x396a6c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x396A68u, 0x396A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396A70u;
label_396a70:
    // 0x396a70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x396a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396a74: 0xc115cda  jal         func_457368
    ctx->pc = 0x396A74u;
    SET_GPR_U32(ctx, 31, 0x396A7Cu);
    ctx->pc = 0x396A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396A74u;
    // 0x396a78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x396A74u, 0x396A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396A7Cu;
label_396a7c:
    // 0x396a7c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x396a7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x396a80: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x396A80u;
    {
        const bool branch_taken_0x396a80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x396A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396A80u;
        // 0x396a84: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396a80) {
            ctx->pc = 0x396A94u;
            goto label_396a94;
        }
    }
    ctx->pc = 0x396A88u;
    // 0x396a88: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x396A88u;
    SET_GPR_U32(ctx, 31, 0x396A90u);
    ctx->pc = 0x396A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396A88u;
    // 0x396a8c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x396A88u, 0x396A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396A90u;
label_396a90:
    // 0x396a90: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x396a90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_396a94:
    // 0x396a94: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x396a94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x396a98: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x396a98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x396a9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x396aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x396AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396AA0u;
        // 0x396aa4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396AA8u;
}
