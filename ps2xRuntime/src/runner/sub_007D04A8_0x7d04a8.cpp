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

// Function: sub_007D04A8
// Address: 0x7d04a8 - 0x7d0520
void sub_007D04A8_0x7d04a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D04A8_0x7d04a8");
#endif

    switch (ctx->pc) {
        case 0x7d04d4u: goto label_7d04d4;
        case 0x7d04dcu: goto label_7d04dc;
        case 0x7d04e4u: goto label_7d04e4;
        default: break;
    }

    ctx->pc = 0x7d04a8u;

    // 0x7d04a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7d04a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7d04ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7d04acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7d04b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7d04b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7d04b4: 0x3c110096  lui         $s1, 0x96
    ctx->pc = 0x7d04b4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)150 << 16));
    // 0x7d04b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d04b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d04bc: 0x26308c9c  addiu       $s0, $s1, -0x7364
    ctx->pc = 0x7d04bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294937756));
    // 0x7d04c0: 0x9202000e  lbu         $v0, 0xE($s0)
    ctx->pc = 0x7d04c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x958CAAu));
    // 0x7d04c4: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x7D04C4u;
    {
        const bool branch_taken_0x7d04c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d04c4) {
            ctx->pc = 0x7D04C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D04C4u;
            // 0x7d04c8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D04FCu;
            goto label_7d04fc;
        }
    }
    ctx->pc = 0x7D04CCu;
    // 0x7d04cc: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D04CCu;
    SET_GPR_U32(ctx, 31, 0x7D04D4u);
    ctx->pc = 0x7D04D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D04CCu;
    // 0x7d04d0: 0x8e248c9c  lw          $a0, -0x7364($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294937756)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D04CCu, 0x7D04D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D04D4u;
label_7d04d4:
    // 0x7d04d4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D04D4u;
    SET_GPR_U32(ctx, 31, 0x7D04DCu);
    ctx->pc = 0x7D04D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D04D4u;
    // 0x7d04d8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D04D4u, 0x7D04DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D04DCu;
label_7d04dc:
    // 0x7d04dc: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D04DCu;
    SET_GPR_U32(ctx, 31, 0x7D04E4u);
    ctx->pc = 0x7D04E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D04DCu;
    // 0x7d04e0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D04DCu, 0x7D04E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D04E4u;
label_7d04e4:
    // 0x7d04e4: 0xae208c9c  sw          $zero, -0x7364($s1)
    ctx->pc = 0x7d04e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294937756), GPR_U32(ctx, 0));
    // 0x7d04e8: 0xa200000e  sb          $zero, 0xE($s0)
    ctx->pc = 0x7d04e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x7d04ec: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x7d04ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x7d04f0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x7d04f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x7d04f4: 0xa600000c  sh          $zero, 0xC($s0)
    ctx->pc = 0x7d04f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x7d04f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7d04f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7d04fc:
    // 0x7d04fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7d04fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d0500: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d0500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d0504: 0x3e00008  jr          $ra
    ctx->pc = 0x7D0504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D0508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0504u;
        // 0x7d0508: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D0504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D050Cu;
    // 0x7d050c: 0x0  nop
    ctx->pc = 0x7d050cu;
    // NOP
    // 0x7d0510: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x7d0510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d0514: 0x0  nop
    ctx->pc = 0x7d0514u;
    // NOP
    // 0x7d0518: 0x94620014  lhu         $v0, 0x14($v1)
    ctx->pc = 0x7d0518u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x7d051c: 0x0  nop
    ctx->pc = 0x7d051cu;
    // NOP
}
