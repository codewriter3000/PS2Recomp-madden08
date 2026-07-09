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

// Function: sub_00346BE8
// Address: 0x346be8 - 0x346c48
void sub_00346BE8_0x346be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00346BE8_0x346be8");
#endif

    switch (ctx->pc) {
        case 0x346c0cu: goto label_346c0c;
        case 0x346c2cu: goto label_346c2c;
        default: break;
    }

    ctx->pc = 0x346be8u;

    // 0x346be8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x346be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x346bec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x346becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x346bf0: 0x3c110098  lui         $s1, 0x98
    ctx->pc = 0x346bf0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)152 << 16));
    // 0x346bf4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x346bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x346bf8: 0x2631b310  addiu       $s1, $s1, -0x4CF0
    ctx->pc = 0x346bf8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294947600));
    // 0x346bfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x346bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x346c00: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x346c00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346c04: 0xc0d159e  jal         func_345678
    ctx->pc = 0x346C04u;
    SET_GPR_U32(ctx, 31, 0x346C0Cu);
    ctx->pc = 0x346C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346C04u;
    // 0x346c08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x346C04u, 0x346C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346C0Cu;
label_346c0c:
    // 0x346c0c: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x346c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x346c10: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x346c10u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x346c14: 0x2442b308  addiu       $v0, $v0, -0x4CF8
    ctx->pc = 0x346c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947592));
    // 0x346c18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x346c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346c1c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x346c1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x346c20: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x346c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x346c24: 0xc0d15a6  jal         func_345698
    ctx->pc = 0x346C24u;
    SET_GPR_U32(ctx, 31, 0x346C2Cu);
    ctx->pc = 0x346C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346C24u;
    // 0x346c28: 0x8c7100b8  lw          $s1, 0xB8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 184)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x346C24u, 0x346C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346C2Cu;
label_346c2c:
    // 0x346c2c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x346c2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346c30: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x346c30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x346c34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x346c34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x346c38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x346c38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x346c3c: 0x3e00008  jr          $ra
    ctx->pc = 0x346C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x346C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346C3Cu;
        // 0x346c40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346C3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x346C44u;
    // 0x346c44: 0x0  nop
    ctx->pc = 0x346c44u;
    // NOP
}
