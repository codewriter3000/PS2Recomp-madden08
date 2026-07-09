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

// Function: sub_005839A0
// Address: 0x5839a0 - 0x583a70
void sub_005839A0_0x5839a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005839A0_0x5839a0");
#endif

    switch (ctx->pc) {
        case 0x5839c0u: goto label_5839c0;
        case 0x5839e8u: goto label_5839e8;
        case 0x583a24u: goto label_583a24;
        case 0x583a3cu: goto label_583a3c;
        default: break;
    }

    ctx->pc = 0x5839a0u;

    // 0x5839a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5839a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5839a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5839a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5839a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5839a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5839ac: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x5839acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5839b0: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x5839b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5839b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5839b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5839b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5839B8u;
    SET_GPR_U32(ctx, 31, 0x5839C0u);
    ctx->pc = 0x5839BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5839B8u;
    // 0x5839bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5839B8u, 0x5839C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5839C0u;
label_5839c0:
    // 0x5839c0: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x5839c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x5839c4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x5839c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5839c8: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x5839c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x5839cc: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x5839ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5839d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5839d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5839d4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5839d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5839d8: 0xa7a20008  sh          $v0, 0x8($sp)
    ctx->pc = 0x5839d8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x5839dc: 0xa7a5000a  sh          $a1, 0xA($sp)
    ctx->pc = 0x5839dcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 10), (uint16_t)GPR_U32(ctx, 5));
    // 0x5839e0: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5839E0u;
    SET_GPR_U32(ctx, 31, 0x5839E8u);
    ctx->pc = 0x5839E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5839E0u;
    // 0x5839e4: 0xa3a6000c  sb          $a2, 0xC($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5839E0u, 0x5839E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5839E8u;
label_5839e8:
    // 0x5839e8: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5839e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5839ec: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5839ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5839f0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5839f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5839f4: 0x3c013f73  lui         $at, 0x3F73
    ctx->pc = 0x5839f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16243 << 16));
    // 0x5839f8: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x5839f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x5839fc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5839fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x583a00: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x583a00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x583a04: 0x8f8493fc  lw          $a0, -0x6C04($gp)
    ctx->pc = 0x583a04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x583a08: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x583a08u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x583a0c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x583A0Cu;
    {
        const bool branch_taken_0x583a0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x583A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583A0Cu;
        // 0x583a10: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x583a0c) {
            ctx->pc = 0x583A2Cu;
            goto label_583a2c;
        }
    }
    ctx->pc = 0x583A14u;
    // 0x583a14: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x583a14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x583a18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x583a18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583a1c: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x583A1Cu;
    SET_GPR_U32(ctx, 31, 0x583A24u);
    ctx->pc = 0x583A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583A1Cu;
    // 0x583a20: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x583A1Cu, 0x583A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583A24u;
label_583a24:
    // 0x583a24: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x583A24u;
    {
        const bool branch_taken_0x583a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x583A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583A24u;
        // 0x583a28: 0x8f8493f8  lw          $a0, -0x6C08($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939640)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583a24) {
            ctx->pc = 0x583A40u;
            goto label_583a40;
        }
    }
    ctx->pc = 0x583A2Cu;
label_583a2c:
    // 0x583a2c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x583a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x583a30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x583a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583a34: 0xc1f356c  jal         func_7CD5B0
    ctx->pc = 0x583A34u;
    SET_GPR_U32(ctx, 31, 0x583A3Cu);
    ctx->pc = 0x583A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583A34u;
    // 0x583a38: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD5B0u, 0x583A34u, 0x583A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583A3Cu;
label_583a3c:
    // 0x583a3c: 0x8f8493f8  lw          $a0, -0x6C08($gp)
    ctx->pc = 0x583a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939640)));
label_583a40:
    // 0x583a40: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x583a40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x583a44: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x583a44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583a48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x583a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x583a4c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x583a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x583a50: 0x8f8393f8  lw          $v1, -0x6C08($gp)
    ctx->pc = 0x583a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x583a54: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x583a54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x583a58: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x583a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x583a5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x583a5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x583a60: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x583a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x583a64: 0x3e00008  jr          $ra
    ctx->pc = 0x583A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x583A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583A64u;
        // 0x583a68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x583A64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x583A6Cu;
    // 0x583a6c: 0x0  nop
    ctx->pc = 0x583a6cu;
    // NOP
}
