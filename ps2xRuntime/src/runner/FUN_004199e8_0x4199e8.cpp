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

// Function: FUN_004199e8
// Address: 0x4199e8 - 0x419a78
void FUN_004199e8_0x4199e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004199e8_0x4199e8");
#endif

    switch (ctx->pc) {
        case 0x419a14u: goto label_419a14;
        case 0x419a28u: goto label_419a28;
        case 0x419a64u: goto label_419a64;
        default: break;
    }

    ctx->pc = 0x4199e8u;

    // 0x4199e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4199e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4199ec: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x4199ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x4199f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4199f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4199f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4199f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4199f8: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x4199f8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x4199fc: 0x24513818  addiu       $s1, $v0, 0x3818
    ctx->pc = 0x4199fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 14360));
    // 0x419a00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x419a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x419a04: 0xac403818  sw          $zero, 0x3818($v0)
    ctx->pc = 0x419a04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943818u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943818u, _value); } while (0);
    // 0x419a08: 0x26108748  addiu       $s0, $s0, -0x78B8
    ctx->pc = 0x419a08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936392));
    // 0x419a0c: 0xc1059ca  jal         func_416728
    ctx->pc = 0x419A0Cu;
    SET_GPR_U32(ctx, 31, 0x419A14u);
    ctx->pc = 0x419A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419A0Cu;
    // 0x419a10: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x419A0Cu, 0x419A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419A14u;
label_419a14:
    // 0x419a14: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x419a14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x419a18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x419a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x419a1c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x419a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x419a20: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x419A20u;
    SET_GPR_U32(ctx, 31, 0x419A28u);
    ctx->pc = 0x419A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419A20u;
    // 0x419a24: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x419A20u, 0x419A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419A28u;
label_419a28:
    // 0x419a28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x419a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x419a2c: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x419a2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x419a30: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x419a30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x419a34: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x419a34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x419a38: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x419a38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x419a3c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x419a3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x419a40: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x419a40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x419a44: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x419a44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x419a48: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x419a48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x419a4c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x419a4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x419a50: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x419a50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x419a54: 0xa223000d  sb          $v1, 0xD($s1)
    ctx->pc = 0x419a54u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x419a58: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x419a58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x419a5c: 0xc105be8  jal         func_416FA0
    ctx->pc = 0x419A5Cu;
    SET_GPR_U32(ctx, 31, 0x419A64u);
    ctx->pc = 0x419A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419A5Cu;
    // 0x419a60: 0xa220000c  sb          $zero, 0xC($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FA0u, 0x419A5Cu, 0x419A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419A64u;
label_419a64:
    // 0x419a64: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x419a64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x419a68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x419a68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x419a6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x419a6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x419a70: 0x3e00008  jr          $ra
    ctx->pc = 0x419A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x419A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419A70u;
        // 0x419a74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x419A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x419A78u;
}
