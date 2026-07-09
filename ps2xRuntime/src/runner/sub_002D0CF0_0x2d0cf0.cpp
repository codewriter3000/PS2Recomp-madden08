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

// Function: sub_002D0CF0
// Address: 0x2d0cf0 - 0x2d0fa8
void sub_002D0CF0_0x2d0cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D0CF0_0x2d0cf0");
#endif

    switch (ctx->pc) {
        case 0x2d0d78u: goto label_2d0d78;
        case 0x2d0d90u: goto label_2d0d90;
        case 0x2d0da8u: goto label_2d0da8;
        case 0x2d0dc8u: goto label_2d0dc8;
        case 0x2d0e00u: goto label_2d0e00;
        case 0x2d0e08u: goto label_2d0e08;
        case 0x2d0e40u: goto label_2d0e40;
        case 0x2d0e58u: goto label_2d0e58;
        case 0x2d0e98u: goto label_2d0e98;
        case 0x2d0ee0u: goto label_2d0ee0;
        case 0x2d0efcu: goto label_2d0efc;
        case 0x2d0f18u: goto label_2d0f18;
        case 0x2d0f20u: goto label_2d0f20;
        case 0x2d0f58u: goto label_2d0f58;
        case 0x2d0f60u: goto label_2d0f60;
        case 0x2d0f74u: goto label_2d0f74;
        default: break;
    }

    ctx->pc = 0x2d0cf0u;

    // 0x2d0cf0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x2d0cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x2d0cf4: 0x30c4ffff  andi        $a0, $a2, 0xFFFF
    ctx->pc = 0x2d0cf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x2d0cf8: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x2d0cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x2d0cfc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2d0cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d0d00: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x2d0d00u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0d04: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x2d0d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x2d0d08: 0x27c20348  addiu       $v0, $fp, 0x348
    ctx->pc = 0x2d0d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 840));
    // 0x2d0d0c: 0x27c3034c  addiu       $v1, $fp, 0x34C
    ctx->pc = 0x2d0d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 844));
    // 0x2d0d10: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2d0d10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2d0d14: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x2d0d14u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0d18: 0x27c218c4  addiu       $v0, $fp, 0x18C4
    ctx->pc = 0x2d0d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 6340));
    // 0x2d0d1c: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x2d0d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x2d0d20: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2d0d20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2d0d24: 0x27c318c8  addiu       $v1, $fp, 0x18C8
    ctx->pc = 0x2d0d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 6344));
    // 0x2d0d28: 0x27c203a8  addiu       $v0, $fp, 0x3A8
    ctx->pc = 0x2d0d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 936));
    // 0x2d0d2c: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x2d0d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x2d0d30: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2d0d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2d0d34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d0d34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0d38: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x2d0d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x2d0d3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2d0d3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0d40: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x2d0d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x2d0d44: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2d0d44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d0d48: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x2d0d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x2d0d4c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2d0d4cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d0d50: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x2d0d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x2d0d54: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2d0d54u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0d58: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x2d0d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x2d0d5c: 0x3c160088  lui         $s6, 0x88
    ctx->pc = 0x2d0d5cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)136 << 16));
    // 0x2d0d60: 0x26d669d0  addiu       $s6, $s6, 0x69D0
    ctx->pc = 0x2d0d60u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 27088));
    // 0x2d0d64: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2d0d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2d0d68: 0xafb70010  sw          $s7, 0x10($sp)
    ctx->pc = 0x2d0d68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 23));
    // 0x2d0d6c: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x2d0d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x2d0d70: 0xc190b3e  jal         func_642CF8
    ctx->pc = 0x2D0D70u;
    SET_GPR_U32(ctx, 31, 0x2D0D78u);
    ctx->pc = 0x2D0D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0D70u;
    // 0x2d0d74: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642CF8u, 0x2D0D70u, 0x2D0D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0D78u;
label_2d0d78:
    // 0x2d0d78: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x2d0d78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x2d0d7c: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x2d0d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x2d0d80: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x2d0d80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x2d0d84: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x2d0d84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x2d0d88: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2d0d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0d8c: 0x0  nop
    ctx->pc = 0x2d0d8cu;
    // NOP
label_2d0d90:
    // 0x2d0d90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d0d90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0d94: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2d0d94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d0d98: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x2d0d98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0d9c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2d0d9cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0da0: 0xc190b3e  jal         func_642CF8
    ctx->pc = 0x2D0DA0u;
    SET_GPR_U32(ctx, 31, 0x2D0DA8u);
    ctx->pc = 0x2D0DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0DA0u;
    // 0x2d0da4: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642CF8u, 0x2D0DA0u, 0x2D0DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0DA8u;
label_2d0da8:
    // 0x2d0da8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2d0da8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0dac: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2d0dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0db0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d0db0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0db4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2d0db4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d0db8: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x2d0db8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0dbc: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x2d0dbcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2d0dc0: 0xc190b3e  jal         func_642CF8
    ctx->pc = 0x2D0DC0u;
    SET_GPR_U32(ctx, 31, 0x2D0DC8u);
    ctx->pc = 0x2D0DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0DC0u;
    // 0x2d0dc4: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642CF8u, 0x2D0DC0u, 0x2D0DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0DC8u;
label_2d0dc8:
    // 0x2d0dc8: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x2d0dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2d0dcc: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x2d0dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2d0dd0: 0x629821  addu        $s3, $v1, $v0
    ctx->pc = 0x2d0dd0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d0dd4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2d0dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d0dd8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2d0dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2d0ddc: 0x244269d0  addiu       $v0, $v0, 0x69D0
    ctx->pc = 0x2d0ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27088));
    // 0x2d0de0: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x2d0de0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d0de4: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x2d0de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2d0de8: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x2d0de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2d0dec: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x2d0decu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d0df0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x2d0df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2d0df4: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x2d0df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2d0df8: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x2d0df8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d0dfc: 0x0  nop
    ctx->pc = 0x2d0dfcu;
    // NOP
label_2d0e00:
    // 0x2d0e00: 0xc190bba  jal         func_642EE8
    ctx->pc = 0x2D0E00u;
    SET_GPR_U32(ctx, 31, 0x2D0E08u);
    ctx->pc = 0x2D0E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0E00u;
    // 0x2d0e04: 0x328400ff  andi        $a0, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x642EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642EE8u, 0x2D0E00u, 0x2D0E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0E08u;
label_2d0e08:
    // 0x2d0e08: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2d0e08u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2d0e0c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2d0e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2d0e10: 0x2a83000b  slti        $v1, $s4, 0xB
    ctx->pc = 0x2d0e10u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2d0e14: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x2d0e14u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d0e18: 0x26100064  addiu       $s0, $s0, 0x64
    ctx->pc = 0x2d0e18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
    // 0x2d0e1c: 0x26310064  addiu       $s1, $s1, 0x64
    ctx->pc = 0x2d0e1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
    // 0x2d0e20: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x2d0e20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2d0e24: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x2d0e24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x2d0e28: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x2d0e28u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x2d0e2c: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x2D0E2Cu;
    {
        const bool branch_taken_0x2d0e2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D0E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0E2Cu;
        // 0x2d0e30: 0x26730064  addiu       $s3, $s3, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0e2c) {
            ctx->pc = 0x2D0E00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d0e00;
        }
    }
    ctx->pc = 0x2D0E34u;
    // 0x2d0e34: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2d0e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2d0e38: 0xc190ba6  jal         func_642E98
    ctx->pc = 0x2D0E38u;
    SET_GPR_U32(ctx, 31, 0x2D0E40u);
    ctx->pc = 0x2D0E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0E38u;
    // 0x2d0e3c: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642E98u, 0x2D0E38u, 0x2D0E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0E40u;
label_2d0e40:
    // 0x2d0e40: 0x26d60016  addiu       $s6, $s6, 0x16
    ctx->pc = 0x2d0e40u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 22));
    // 0x2d0e44: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x2d0e44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2d0e48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2d0e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0e4c: 0x2463044c  addiu       $v1, $v1, 0x44C
    ctx->pc = 0x2d0e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1100));
    // 0x2d0e50: 0xc190ba6  jal         func_642E98
    ctx->pc = 0x2D0E50u;
    SET_GPR_U32(ctx, 31, 0x2D0E58u);
    ctx->pc = 0x2D0E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0E50u;
    // 0x2d0e54: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642E98u, 0x2D0E50u, 0x2D0E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0E58u;
label_2d0e58:
    // 0x2d0e58: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x2d0e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2d0e5c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2d0e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d0e60: 0x2442044c  addiu       $v0, $v0, 0x44C
    ctx->pc = 0x2d0e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1100));
    // 0x2d0e64: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x2d0e64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x2d0e68: 0x24630016  addiu       $v1, $v1, 0x16
    ctx->pc = 0x2d0e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22));
    // 0x2d0e6c: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x2d0e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2d0e70: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x2d0e70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x2d0e74: 0x2442044c  addiu       $v0, $v0, 0x44C
    ctx->pc = 0x2d0e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1100));
    // 0x2d0e78: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x2d0e78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x2d0e7c: 0x2aa20005  slti        $v0, $s5, 0x5
    ctx->pc = 0x2d0e7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2d0e80: 0x5440ffc3  bnel        $v0, $zero, . + 4 + (-0x3D << 2)
    ctx->pc = 0x2D0E80u;
    {
        const bool branch_taken_0x2d0e80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d0e80) {
            ctx->pc = 0x2D0E84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0E80u;
            // 0x2d0e84: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0D90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d0d90;
        }
    }
    ctx->pc = 0x2D0E88u;
    // 0x2d0e88: 0x8fb70010  lw          $s7, 0x10($sp)
    ctx->pc = 0x2d0e88u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d0e8c: 0x27de1924  addiu       $fp, $fp, 0x1924
    ctx->pc = 0x2d0e8cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 6436));
    // 0x2d0e90: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2d0e90u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0e94: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2d0e94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_2d0e98:
    // 0x2d0e98: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2d0e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0e9c: 0x24426a40  addiu       $v0, $v0, 0x6A40
    ctx->pc = 0x2d0e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27200));
    // 0x2d0ea0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d0ea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0ea4: 0x400013  mtlo        $v0
    ctx->pc = 0x2d0ea4u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x2d0ea8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d0ea8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0eac: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x2d0eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2d0eb0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2d0eb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0eb4: 0x72a28000  madd        $s0, $s5, $v0
    ctx->pc = 0x2d0eb4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x2d0eb8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2d0eb8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d0ebc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2d0ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2d0ec0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2d0ec0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0ec4: 0x24426a40  addiu       $v0, $v0, 0x6A40
    ctx->pc = 0x2d0ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27200));
    // 0x2d0ec8: 0x26b60001  addiu       $s6, $s5, 0x1
    ctx->pc = 0x2d0ec8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x2d0ecc: 0x400013  mtlo        $v0
    ctx->pc = 0x2d0eccu;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x2d0ed0: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x2d0ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2d0ed4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2d0ed4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0ed8: 0xc190b3e  jal         func_642CF8
    ctx->pc = 0x2D0ED8u;
    SET_GPR_U32(ctx, 31, 0x2D0EE0u);
    ctx->pc = 0x2D0EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0ED8u;
    // 0x2d0edc: 0x72a29800  madd        $s3, $s5, $v0 (Delay Slot)
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 19, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x642CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642CF8u, 0x2D0ED8u, 0x2D0EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0EE0u;
label_2d0ee0:
    // 0x2d0ee0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2d0ee0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0ee4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2d0ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0ee8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d0ee8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0eec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d0eecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0ef0: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x2d0ef0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2d0ef4: 0xc190b3e  jal         func_642CF8
    ctx->pc = 0x2D0EF4u;
    SET_GPR_U32(ctx, 31, 0x2D0EFCu);
    ctx->pc = 0x2D0EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0EF4u;
    // 0x2d0ef8: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642CF8u, 0x2D0EF4u, 0x2D0EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0EFCu;
label_2d0efc:
    // 0x2d0efc: 0x2402044c  addiu       $v0, $zero, 0x44C
    ctx->pc = 0x2d0efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1100));
    // 0x2d0f00: 0x2a21818  mult        $v1, $s5, $v0
    ctx->pc = 0x2d0f00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2d0f04: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2d0f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d0f08: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x2d0f08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d0f0c: 0x7e8021  addu        $s0, $v1, $fp
    ctx->pc = 0x2d0f0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x2d0f10: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2d0f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2d0f14: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x2d0f14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2d0f18:
    // 0x2d0f18: 0xc190bba  jal         func_642EE8
    ctx->pc = 0x2D0F18u;
    SET_GPR_U32(ctx, 31, 0x2D0F20u);
    ctx->pc = 0x2D0F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0F18u;
    // 0x2d0f1c: 0x328400ff  andi        $a0, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x642EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642EE8u, 0x2D0F18u, 0x2D0F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0F20u;
label_2d0f20:
    // 0x2d0f20: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2d0f20u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2d0f24: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2d0f24u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x2d0f28: 0x2a83000b  slti        $v1, $s4, 0xB
    ctx->pc = 0x2d0f28u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2d0f2c: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x2d0f2cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d0f30: 0x26520064  addiu       $s2, $s2, 0x64
    ctx->pc = 0x2d0f30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 100));
    // 0x2d0f34: 0x26100064  addiu       $s0, $s0, 0x64
    ctx->pc = 0x2d0f34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
    // 0x2d0f38: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x2d0f38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2d0f3c: 0x26730002  addiu       $s3, $s3, 0x2
    ctx->pc = 0x2d0f3cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x2d0f40: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2d0f40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x2d0f44: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x2D0F44u;
    {
        const bool branch_taken_0x2d0f44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D0F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0F44u;
        // 0x2d0f48: 0x26310064  addiu       $s1, $s1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0f44) {
            ctx->pc = 0x2D0F18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d0f18;
        }
    }
    ctx->pc = 0x2D0F4Cu;
    // 0x2d0f4c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2d0f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2d0f50: 0xc190ba6  jal         func_642E98
    ctx->pc = 0x2D0F50u;
    SET_GPR_U32(ctx, 31, 0x2D0F58u);
    ctx->pc = 0x2D0F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0F50u;
    // 0x2d0f54: 0x2c0a82d  daddu       $s5, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642E98u, 0x2D0F50u, 0x2D0F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0F58u;
label_2d0f58:
    // 0x2d0f58: 0xc190ba6  jal         func_642E98
    ctx->pc = 0x2D0F58u;
    SET_GPR_U32(ctx, 31, 0x2D0F60u);
    ctx->pc = 0x2D0F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D0F58u;
    // 0x2d0f5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642E98u, 0x2D0F58u, 0x2D0F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0F60u;
label_2d0f60:
    // 0x2d0f60: 0x2aa30007  slti        $v1, $s5, 0x7
    ctx->pc = 0x2d0f60u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x2d0f64: 0x1460ffcc  bnez        $v1, . + 4 + (-0x34 << 2)
    ctx->pc = 0x2D0F64u;
    {
        const bool branch_taken_0x2d0f64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D0F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0F64u;
        // 0x2d0f68: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0f64) {
            ctx->pc = 0x2D0E98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d0e98;
        }
    }
    ctx->pc = 0x2D0F6Cu;
    // 0x2d0f6c: 0xc190b9c  jal         func_642E70
    ctx->pc = 0x2D0F6Cu;
    SET_GPR_U32(ctx, 31, 0x2D0F74u);
    ctx->pc = 0x642E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642E70u, 0x2D0F6Cu, 0x2D0F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D0F74u;
label_2d0f74:
    // 0x2d0f74: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x2d0f74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2d0f78: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x2d0f78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2d0f7c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x2d0f7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2d0f80: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x2d0f80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2d0f84: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x2d0f84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2d0f88: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x2d0f88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2d0f8c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2d0f8cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2d0f90: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x2d0f90u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2d0f94: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x2d0f94u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d0f98: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2d0f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d0f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D0F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D0FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0F9Cu;
        // 0x2d0fa0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D0F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D0FA4u;
    // 0x2d0fa4: 0x0  nop
    ctx->pc = 0x2d0fa4u;
    // NOP
}
