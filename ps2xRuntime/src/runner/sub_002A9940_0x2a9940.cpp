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

// Function: sub_002A9940
// Address: 0x2a9940 - 0x2a99d8
void sub_002A9940_0x2a9940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A9940_0x2a9940");
#endif

    switch (ctx->pc) {
        case 0x2a9984u: goto label_2a9984;
        case 0x2a999cu: goto label_2a999c;
        case 0x2a99b0u: goto label_2a99b0;
        case 0x2a99b8u: goto label_2a99b8;
        case 0x2a99c0u: goto label_2a99c0;
        default: break;
    }

    ctx->pc = 0x2a9940u;

    // 0x2a9940: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2a9940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2a9944: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2a9944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2a9948: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2a9948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2a994c: 0x244260c0  addiu       $v0, $v0, 0x60C0
    ctx->pc = 0x2a994cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24768));
    // 0x2a9950: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2a9950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2a9954: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2a9954u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9958: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2a9958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2a995c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2a995cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9960: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x2a9960u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8860C4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8860C4u, _value); } while (0);
    // 0x2a9964: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a9964u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a9968: 0x24a5f350  addiu       $a1, $a1, -0xCB0
    ctx->pc = 0x2a9968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964048));
    // 0x2a996c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2a996cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9970: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x2a9970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x2a9974: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a9974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9978: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2a9978u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a997c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A997Cu;
    SET_GPR_U32(ctx, 31, 0x2A9984u);
    ctx->pc = 0x2A9980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A997Cu;
    // 0x2a9980: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A997Cu, 0x2A9984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9984u;
label_2a9984:
    // 0x2a9984: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x2A9984u;
    {
        const bool branch_taken_0x2a9984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a9984) {
            ctx->pc = 0x2A9988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A9984u;
            // 0x2a9988: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A99C4u;
            goto label_2a99c4;
        }
    }
    ctx->pc = 0x2A998Cu;
    // 0x2a998c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2a998cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9990: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2a9990u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a9994: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A9994u;
    SET_GPR_U32(ctx, 31, 0x2A999Cu);
    ctx->pc = 0x2A9998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A9994u;
    // 0x2a9998: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A9994u, 0x2A999Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A999Cu;
label_2a999c:
    // 0x2a999c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2a999cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a99a0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2a99a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a99a4: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2a99a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a99a8: 0xc1b8aca  jal         func_6E2B28
    ctx->pc = 0x2A99A8u;
    SET_GPR_U32(ctx, 31, 0x2A99B0u);
    ctx->pc = 0x2A99ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A99A8u;
    // 0x2a99ac: 0xaf83001c  sw          $v1, 0x1C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 28), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2B28u, 0x2A99A8u, 0x2A99B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A99B0u;
label_2a99b0:
    // 0x2a99b0: 0xc097c40  jal         func_25F100
    ctx->pc = 0x2A99B0u;
    SET_GPR_U32(ctx, 31, 0x2A99B8u);
    ctx->pc = 0x2A99B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A99B0u;
    // 0x2a99b4: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F100u, 0x2A99B0u, 0x2A99B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A99B8u;
label_2a99b8:
    // 0x2a99b8: 0xc0aa5d8  jal         func_2A9760
    ctx->pc = 0x2A99B8u;
    SET_GPR_U32(ctx, 31, 0x2A99C0u);
    ctx->pc = 0x2A9760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9760u, 0x2A99B8u, 0x2A99C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A99C0u;
label_2a99c0:
    // 0x2a99c0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2a99c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2a99c4:
    // 0x2a99c4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2a99c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a99c8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2a99c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a99cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2A99CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A99D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A99CCu;
        // 0x2a99d0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A99CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A99D4u;
    // 0x2a99d4: 0x0  nop
    ctx->pc = 0x2a99d4u;
    // NOP
}
