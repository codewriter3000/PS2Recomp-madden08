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

// Function: sub_001A7B98
// Address: 0x1a7b98 - 0x1a7c58
void sub_001A7B98_0x1a7b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A7B98_0x1a7b98");
#endif

    switch (ctx->pc) {
        case 0x1a7c48u: goto label_1a7c48;
        default: break;
    }

    ctx->pc = 0x1a7b98u;

    // 0x1a7b98: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1a7b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x1a7b9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a7b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a7ba0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a7ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a7ba4: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x1a7ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x1a7ba8: 0xafa200f0  sw          $v0, 0xF0($sp)
    ctx->pc = 0x1a7ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    // 0x1a7bac: 0x24a5b088  addiu       $a1, $a1, -0x4F78
    ctx->pc = 0x1a7bacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946952));
    // 0x1a7bb0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1a7bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1a7bb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7bb8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1a7bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1a7bbc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a7bbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7bc0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1a7bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1a7bc4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a7bc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7bc8: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1a7bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1a7bcc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1a7bccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7bd0: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1a7bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1a7bd4: 0x2409000f  addiu       $t1, $zero, 0xF
    ctx->pc = 0x1a7bd4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1a7bd8: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x1a7bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x1a7bdc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1a7bdcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7be0: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1a7be0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1a7be4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1a7be4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7be8: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x1a7be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x1a7bec: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x1a7becu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x1a7bf0: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x1a7bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x1a7bf4: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x1a7bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x1a7bf8: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x1a7bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x1a7bfc: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x1a7bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x1a7c00: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x1a7c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x1a7c04: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x1a7c04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x1a7c08: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x1a7c08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x1a7c0c: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x1a7c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x1a7c10: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x1a7c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x1a7c14: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x1a7c14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x1a7c18: 0xafa00098  sw          $zero, 0x98($sp)
    ctx->pc = 0x1a7c18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 0));
    // 0x1a7c1c: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x1a7c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x1a7c20: 0xafa000a8  sw          $zero, 0xA8($sp)
    ctx->pc = 0x1a7c20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 0));
    // 0x1a7c24: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x1a7c24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x1a7c28: 0xafa000b8  sw          $zero, 0xB8($sp)
    ctx->pc = 0x1a7c28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 0));
    // 0x1a7c2c: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x1a7c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    // 0x1a7c30: 0xafa000c8  sw          $zero, 0xC8($sp)
    ctx->pc = 0x1a7c30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
    // 0x1a7c34: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x1a7c34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x1a7c38: 0xafa000d8  sw          $zero, 0xD8($sp)
    ctx->pc = 0x1a7c38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
    // 0x1a7c3c: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x1a7c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x1a7c40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A7C40u;
    SET_GPR_U32(ctx, 31, 0x1A7C48u);
    ctx->pc = 0x1A7C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7C40u;
    // 0x1a7c44: 0xafa200e8  sw          $v0, 0xE8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A7C40u, 0x1A7C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7C48u;
label_1a7c48:
    // 0x1a7c48: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x1a7c48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1a7c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A7C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A7C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7C4Cu;
        // 0x1a7c50: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A7C54u;
    // 0x1a7c54: 0x0  nop
    ctx->pc = 0x1a7c54u;
    // NOP
}
