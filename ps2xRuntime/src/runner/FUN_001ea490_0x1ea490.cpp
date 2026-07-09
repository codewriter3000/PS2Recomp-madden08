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

// Function: FUN_001ea490
// Address: 0x1ea490 - 0x1ea4f8
void FUN_001ea490_0x1ea490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ea490_0x1ea490");
#endif

    switch (ctx->pc) {
        case 0x1ea4bcu: goto label_1ea4bc;
        case 0x1ea4c8u: goto label_1ea4c8;
        default: break;
    }

    ctx->pc = 0x1ea490u;

    // 0x1ea490: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ea490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ea494: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1ea494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1ea498: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1ea498u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea49c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1ea49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1ea4a0: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x1ea4a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1ea4a4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x1ea4a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea4a8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1ea4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x1ea4ac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1ea4acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ea4b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ea4b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ea4b4: 0xc083b88  jal         func_20EE20
    ctx->pc = 0x1EA4B4u;
    SET_GPR_U32(ctx, 31, 0x1EA4BCu);
    ctx->pc = 0x1EA4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA4B4u;
    // 0x1ea4b8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EE20u, 0x1EA4B4u, 0x1EA4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA4BCu;
label_1ea4bc:
    // 0x1ea4bc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ea4bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea4c0: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1EA4C0u;
    SET_GPR_U32(ctx, 31, 0x1EA4C8u);
    ctx->pc = 0x1EA4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA4C0u;
    // 0x1ea4c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1EA4C0u, 0x1EA4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA4C8u;
label_1ea4c8:
    // 0x1ea4c8: 0x8f84d854  lw          $a0, -0x27AC($gp)
    ctx->pc = 0x1ea4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957140)));
    // 0x1ea4cc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ea4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ea4d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ea4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ea4d4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1ea4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ea4d8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1ea4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1ea4dc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1ea4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1ea4e0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1ea4e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ea4e4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1ea4e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ea4e8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1ea4e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ea4ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ea4ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea4f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EA4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA4F0u;
        // 0x1ea4f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA4F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA4F8u;
}
