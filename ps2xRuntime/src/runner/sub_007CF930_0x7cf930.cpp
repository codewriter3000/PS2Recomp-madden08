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

// Function: sub_007CF930
// Address: 0x7cf930 - 0x7cf9c8
void sub_007CF930_0x7cf930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CF930_0x7cf930");
#endif

    switch (ctx->pc) {
        case 0x7cf960u: goto label_7cf960;
        case 0x7cf980u: goto label_7cf980;
        case 0x7cf9a0u: goto label_7cf9a0;
        default: break;
    }

    ctx->pc = 0x7cf930u;

    // 0x7cf930: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7cf930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7cf934: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7cf934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7cf938: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7cf938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7cf93c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7cf93cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf940: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7cf940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7cf944: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7cf944u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf948: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cf948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cf94c: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x7cf94cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x7cf950: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x7cf950u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf954: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7cf954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7cf958: 0xc1f3ea0  jal         func_7CFA80
    ctx->pc = 0x7CF958u;
    SET_GPR_U32(ctx, 31, 0x7CF960u);
    ctx->pc = 0x7CF95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CF958u;
    // 0x7cf95c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CFA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CFA80u, 0x7CF958u, 0x7CF960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CF960u;
label_7cf960:
    // 0x7cf960: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7cf960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7cf964: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x7cf964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x7cf968: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x7cf968u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf96c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x7cf96cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7cf970: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7cf970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7cf974: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7cf974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf978: 0xc1f3ea0  jal         func_7CFA80
    ctx->pc = 0x7CF978u;
    SET_GPR_U32(ctx, 31, 0x7CF980u);
    ctx->pc = 0x7CF97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CF978u;
    // 0x7cf97c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CFA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CFA80u, 0x7CF978u, 0x7CF980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CF980u;
label_7cf980:
    // 0x7cf980: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7cf980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7cf984: 0x26250008  addiu       $a1, $s1, 0x8
    ctx->pc = 0x7cf984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x7cf988: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x7cf988u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf98c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x7cf98cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7cf990: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7cf990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7cf994: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7cf994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cf998: 0xc1f3ea0  jal         func_7CFA80
    ctx->pc = 0x7CF998u;
    SET_GPR_U32(ctx, 31, 0x7CF9A0u);
    ctx->pc = 0x7CF99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CF998u;
    // 0x7cf99c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CFA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CFA80u, 0x7CF998u, 0x7CF9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CF9A0u;
label_7cf9a0:
    // 0x7cf9a0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7cf9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7cf9a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7cf9a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7cf9a8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x7cf9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x7cf9ac: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7cf9acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cf9b0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7cf9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7cf9b4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7cf9b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7cf9b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cf9b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cf9bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7CF9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CF9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CF9BCu;
        // 0x7cf9c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CF9BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CF9C4u;
    // 0x7cf9c4: 0x0  nop
    ctx->pc = 0x7cf9c4u;
    // NOP
}
