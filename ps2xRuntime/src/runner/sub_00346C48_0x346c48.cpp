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

// Function: sub_00346C48
// Address: 0x346c48 - 0x346ca8
void sub_00346C48_0x346c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00346C48_0x346c48");
#endif

    switch (ctx->pc) {
        case 0x346c6cu: goto label_346c6c;
        case 0x346c8cu: goto label_346c8c;
        default: break;
    }

    ctx->pc = 0x346c48u;

    // 0x346c48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x346c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x346c4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x346c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x346c50: 0x3c110098  lui         $s1, 0x98
    ctx->pc = 0x346c50u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)152 << 16));
    // 0x346c54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x346c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x346c58: 0x2631b310  addiu       $s1, $s1, -0x4CF0
    ctx->pc = 0x346c58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294947600));
    // 0x346c5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x346c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x346c60: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x346c60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346c64: 0xc0d159e  jal         func_345678
    ctx->pc = 0x346C64u;
    SET_GPR_U32(ctx, 31, 0x346C6Cu);
    ctx->pc = 0x346C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346C64u;
    // 0x346c68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x346C64u, 0x346C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346C6Cu;
label_346c6c:
    // 0x346c6c: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x346c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x346c70: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x346c70u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x346c74: 0x2442b308  addiu       $v0, $v0, -0x4CF8
    ctx->pc = 0x346c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947592));
    // 0x346c78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x346c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346c7c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x346c7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x346c80: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x346c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x346c84: 0xc0d15a6  jal         func_345698
    ctx->pc = 0x346C84u;
    SET_GPR_U32(ctx, 31, 0x346C8Cu);
    ctx->pc = 0x346C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346C84u;
    // 0x346c88: 0x8c7100bc  lw          $s1, 0xBC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x346C84u, 0x346C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346C8Cu;
label_346c8c:
    // 0x346c8c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x346c8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346c90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x346c90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x346c94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x346c94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x346c98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x346c98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x346c9c: 0x3e00008  jr          $ra
    ctx->pc = 0x346C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x346CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346C9Cu;
        // 0x346ca0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346C9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x346CA4u;
    // 0x346ca4: 0x0  nop
    ctx->pc = 0x346ca4u;
    // NOP
}
