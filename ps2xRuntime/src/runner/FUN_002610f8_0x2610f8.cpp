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

// Function: FUN_002610f8
// Address: 0x2610f8 - 0x261180
void FUN_002610f8_0x2610f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002610f8_0x2610f8");
#endif

    switch (ctx->pc) {
        case 0x261138u: goto label_261138;
        case 0x261150u: goto label_261150;
        case 0x261168u: goto label_261168;
        default: break;
    }

    ctx->pc = 0x2610f8u;

    // 0x2610f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2610f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2610fc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2610fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x261100: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x261100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x261104: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x261104u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x261108: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x261108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x26110c: 0x244252c0  addiu       $v0, $v0, 0x52C0
    ctx->pc = 0x26110cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21184));
    // 0x261110: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x261110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x261114: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x261114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x261118: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x261118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26111c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x26111cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261120: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x261120u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261124: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x261124u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261128: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x261128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26112c: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x26112cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x261130: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x261130u;
    SET_GPR_U32(ctx, 31, 0x261138u);
    ctx->pc = 0x261134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261130u;
    // 0x261134: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x261130u, 0x261138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261138u;
label_261138:
    // 0x261138: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x261138u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x26113c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26113cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261140: 0x246352b0  addiu       $v1, $v1, 0x52B0
    ctx->pc = 0x261140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21168));
    // 0x261144: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x261144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x261148: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x261148u;
    SET_GPR_U32(ctx, 31, 0x261150u);
    ctx->pc = 0x26114Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261148u;
    // 0x26114c: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x261148u, 0x261150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261150u;
label_261150:
    // 0x261150: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x261150u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x261154: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x261154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261158: 0x246352e8  addiu       $v1, $v1, 0x52E8
    ctx->pc = 0x261158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21224));
    // 0x26115c: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x26115cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x261160: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x261160u;
    SET_GPR_U32(ctx, 31, 0x261168u);
    ctx->pc = 0x261164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261160u;
    // 0x261164: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x261160u, 0x261168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261168u;
label_261168:
    // 0x261168: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x261168u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26116c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x26116cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x261170: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x261170u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x261174: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x261174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x261178: 0x3e00008  jr          $ra
    ctx->pc = 0x261178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26117Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261178u;
        // 0x26117c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261180u;
}
