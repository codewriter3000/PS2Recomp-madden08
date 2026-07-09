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

// Function: FUN_002a3a90
// Address: 0x2a3a90 - 0x2a3c80
void FUN_002a3a90_0x2a3a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a3a90_0x2a3a90");
#endif

    switch (ctx->pc) {
        case 0x2a3af8u: goto label_2a3af8;
        case 0x2a3b10u: goto label_2a3b10;
        case 0x2a3b20u: goto label_2a3b20;
        case 0x2a3b30u: goto label_2a3b30;
        case 0x2a3b40u: goto label_2a3b40;
        case 0x2a3b50u: goto label_2a3b50;
        case 0x2a3b60u: goto label_2a3b60;
        case 0x2a3b70u: goto label_2a3b70;
        case 0x2a3b90u: goto label_2a3b90;
        case 0x2a3b98u: goto label_2a3b98;
        case 0x2a3bb0u: goto label_2a3bb0;
        case 0x2a3bf8u: goto label_2a3bf8;
        case 0x2a3c10u: goto label_2a3c10;
        case 0x2a3c30u: goto label_2a3c30;
        case 0x2a3c40u: goto label_2a3c40;
        case 0x2a3c50u: goto label_2a3c50;
        default: break;
    }

    ctx->pc = 0x2a3a90u;

    // 0x2a3a90: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x2a3a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x2a3a94: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x2a3a94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x2a3a98: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x2a3a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x2a3a9c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a3a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3aa0: 0x8fb600e8  lw          $s6, 0xE8($sp)
    ctx->pc = 0x2a3aa0u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x2a3aa4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a3aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a3aa8: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x2a3aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x2a3aac: 0x24a5cca0  addiu       $a1, $a1, -0x3360
    ctx->pc = 0x2a3aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954144));
    // 0x2a3ab0: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x2a3ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x2a3ab4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2a3ab4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3ab8: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x2a3ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x2a3abc: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x2a3abcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3ac0: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x2a3ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x2a3ac4: 0x140982d  daddu       $s3, $t2, $zero
    ctx->pc = 0x2a3ac4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3ac8: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x2a3ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x2a3acc: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x2a3accu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3ad0: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x2a3ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x2a3ad4: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x2a3ad4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3ad8: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x2a3ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x2a3adc: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3adcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3ae0: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x2a3ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x2a3ae4: 0x3c140091  lui         $s4, 0x91
    ctx->pc = 0x2a3ae4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)145 << 16));
    // 0x2a3ae8: 0xafab0034  sw          $t3, 0x34($sp)
    ctx->pc = 0x2a3ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 11));
    // 0x2a3aec: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2a3aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2a3af0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3AF0u;
    SET_GPR_U32(ctx, 31, 0x2A3AF8u);
    ctx->pc = 0x2A3AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3AF0u;
    // 0x2a3af4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3AF0u, 0x2A3AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3AF8u;
label_2a3af8:
    // 0x2a3af8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a3af8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a3afc: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3afcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3b00: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a3b00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a3b04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a3b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3b08: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3B08u;
    SET_GPR_U32(ctx, 31, 0x2A3B10u);
    ctx->pc = 0x2A3B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3B08u;
    // 0x2a3b0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3B08u, 0x2A3B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3B10u;
label_2a3b10:
    // 0x2a3b10: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3b10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3b14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a3b14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3b18: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3B18u;
    SET_GPR_U32(ctx, 31, 0x2A3B20u);
    ctx->pc = 0x2A3B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3B18u;
    // 0x2a3b1c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3B18u, 0x2A3B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3B20u;
label_2a3b20:
    // 0x2a3b20: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3b20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3b24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a3b24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3b28: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3B28u;
    SET_GPR_U32(ctx, 31, 0x2A3B30u);
    ctx->pc = 0x2A3B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3B28u;
    // 0x2a3b2c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3B28u, 0x2A3B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3B30u;
label_2a3b30:
    // 0x2a3b30: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3b30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3b34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a3b34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3b38: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3B38u;
    SET_GPR_U32(ctx, 31, 0x2A3B40u);
    ctx->pc = 0x2A3B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3B38u;
    // 0x2a3b3c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3B38u, 0x2A3B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3B40u;
label_2a3b40:
    // 0x2a3b40: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3b40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3b44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a3b44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3b48: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3B48u;
    SET_GPR_U32(ctx, 31, 0x2A3B50u);
    ctx->pc = 0x2A3B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3B48u;
    // 0x2a3b4c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3B48u, 0x2A3B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3B50u;
label_2a3b50:
    // 0x2a3b50: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x2a3b50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x2a3b54: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3b54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3b58: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3B58u;
    SET_GPR_U32(ctx, 31, 0x2A3B60u);
    ctx->pc = 0x2A3B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3B58u;
    // 0x2a3b5c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3B58u, 0x2A3B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3B60u;
label_2a3b60:
    // 0x2a3b60: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x2a3b60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2a3b64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a3b64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3b68: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3B68u;
    SET_GPR_U32(ctx, 31, 0x2A3B70u);
    ctx->pc = 0x2A3B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3B68u;
    // 0x2a3b6c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3B68u, 0x2A3B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3B70u;
label_2a3b70:
    // 0x2a3b70: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a3b70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a3b74: 0x8fa90030  lw          $t1, 0x30($sp)
    ctx->pc = 0x2a3b74u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a3b78: 0x24a5ccb0  addiu       $a1, $a1, -0x3350
    ctx->pc = 0x2a3b78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954160));
    // 0x2a3b7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a3b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3b80: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a3b80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3b84: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x2a3b84u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2a3b88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A3B88u;
    SET_GPR_U32(ctx, 31, 0x2A3B90u);
    ctx->pc = 0x2A3B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3B88u;
    // 0x2a3b8c: 0x37a80008  ori         $t0, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A3B88u, 0x2A3B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3B90u;
label_2a3b90:
    // 0x2a3b90: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2a3b90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2a3b94: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x2a3b94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2a3b98:
    // 0x2a3b98: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a3b98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a3b9c: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x2a3b9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2a3ba0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a3ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3ba4: 0x2445cd08  addiu       $a1, $v0, -0x32F8
    ctx->pc = 0x2a3ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954248));
    // 0x2a3ba8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A3BA8u;
    SET_GPR_U32(ctx, 31, 0x2A3BB0u);
    ctx->pc = 0x2A3BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3BA8u;
    // 0x2a3bac: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A3BA8u, 0x2A3BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3BB0u;
label_2a3bb0:
    // 0x2a3bb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a3bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a3bb4: 0x12e2000b  beq         $s7, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2A3BB4u;
    {
        const bool branch_taken_0x2a3bb4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A3BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3BB4u;
        // 0x2a3bb8: 0x2ae20002  slti        $v0, $s7, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3bb4) {
            ctx->pc = 0x2A3BE4u;
            goto label_2a3be4;
        }
    }
    ctx->pc = 0x2A3BBCu;
    // 0x2a3bbc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A3BBCu;
    {
        const bool branch_taken_0x2a3bbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3BBCu;
        // 0x2a3bc0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3bbc) {
            ctx->pc = 0x2A3BD4u;
            goto label_2a3bd4;
        }
    }
    ctx->pc = 0x2A3BC4u;
    // 0x2a3bc4: 0x12e00008  beqz        $s7, . + 4 + (0x8 << 2)
    ctx->pc = 0x2A3BC4u;
    {
        const bool branch_taken_0x2a3bc4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3BC4u;
        // 0x2a3bc8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3bc4) {
            ctx->pc = 0x2A3BE8u;
            goto label_2a3be8;
        }
    }
    ctx->pc = 0x2A3BCCu;
    // 0x2a3bcc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2A3BCCu;
    {
        const bool branch_taken_0x2a3bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3BCCu;
        // 0x2a3bd0: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3bcc) {
            ctx->pc = 0x2A3C14u;
            goto label_2a3c14;
        }
    }
    ctx->pc = 0x2A3BD4u;
label_2a3bd4:
    // 0x2a3bd4: 0x12e2000a  beq         $s7, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2A3BD4u;
    {
        const bool branch_taken_0x2a3bd4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A3BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3BD4u;
        // 0x2a3bd8: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3bd4) {
            ctx->pc = 0x2A3C00u;
            goto label_2a3c00;
        }
    }
    ctx->pc = 0x2A3BDCu;
    // 0x2a3bdc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2A3BDCu;
    {
        const bool branch_taken_0x2a3bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3BDCu;
        // 0x2a3be0: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3bdc) {
            ctx->pc = 0x2A3C14u;
            goto label_2a3c14;
        }
    }
    ctx->pc = 0x2A3BE4u;
label_2a3be4:
    // 0x2a3be4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a3be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2a3be8:
    // 0x2a3be8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a3be8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3bec: 0x2686d600  addiu       $a2, $s4, -0x2A00
    ctx->pc = 0x2a3becu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294956544));
    // 0x2a3bf0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A3BF0u;
    SET_GPR_U32(ctx, 31, 0x2A3BF8u);
    ctx->pc = 0x2A3BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3BF0u;
    // 0x2a3bf4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A3BF0u, 0x2A3BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3BF8u;
label_2a3bf8:
    // 0x2a3bf8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2A3BF8u;
    {
        const bool branch_taken_0x2a3bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3BF8u;
        // 0x2a3bfc: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3bf8) {
            ctx->pc = 0x2A3C14u;
            goto label_2a3c14;
        }
    }
    ctx->pc = 0x2A3C00u;
label_2a3c00:
    // 0x2a3c00: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a3c00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3c04: 0x2686d600  addiu       $a2, $s4, -0x2A00
    ctx->pc = 0x2a3c04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294956544));
    // 0x2a3c08: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A3C08u;
    SET_GPR_U32(ctx, 31, 0x2A3C10u);
    ctx->pc = 0x2A3C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3C08u;
    // 0x2a3c0c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A3C08u, 0x2A3C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3C10u;
label_2a3c10:
    // 0x2a3c10: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x2a3c10u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_2a3c14:
    // 0x2a3c14: 0x2ae20003  slti        $v0, $s7, 0x3
    ctx->pc = 0x2a3c14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2a3c18: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x2A3C18u;
    {
        const bool branch_taken_0x2a3c18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A3C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3C18u;
        // 0x2a3c1c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3c18) {
            ctx->pc = 0x2A3B98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a3b98;
        }
    }
    ctx->pc = 0x2A3C20u;
    // 0x2a3c20: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a3c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3c24: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3c24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3c28: 0xc0a941e  jal         func_2A5078
    ctx->pc = 0x2A3C28u;
    SET_GPR_U32(ctx, 31, 0x2A3C30u);
    ctx->pc = 0x2A3C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3C28u;
    // 0x2a3c2c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A5078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5078u, 0x2A3C28u, 0x2A3C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3C30u;
label_2a3c30:
    // 0x2a3c30: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a3c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3c34: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3c34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3c38: 0xc0a941e  jal         func_2A5078
    ctx->pc = 0x2A3C38u;
    SET_GPR_U32(ctx, 31, 0x2A3C40u);
    ctx->pc = 0x2A3C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3C38u;
    // 0x2a3c3c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A5078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5078u, 0x2A3C38u, 0x2A3C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3C40u;
label_2a3c40:
    // 0x2a3c40: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x2a3c40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x2a3c44: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3c44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3c48: 0xc0a941e  jal         func_2A5078
    ctx->pc = 0x2A3C48u;
    SET_GPR_U32(ctx, 31, 0x2A3C50u);
    ctx->pc = 0x2A3C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3C48u;
    // 0x2a3c4c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A5078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5078u, 0x2A3C48u, 0x2A3C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3C50u;
label_2a3c50:
    // 0x2a3c50: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x2a3c50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2a3c54: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x2a3c54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2a3c58: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x2a3c58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2a3c5c: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x2a3c5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2a3c60: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x2a3c60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a3c64: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x2a3c64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a3c68: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x2a3c68u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a3c6c: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x2a3c6cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a3c70: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x2a3c70u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a3c74: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2a3c74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a3c78: 0x3e00008  jr          $ra
    ctx->pc = 0x2A3C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A3C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3C78u;
        // 0x2a3c7c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A3C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A3C80u;
}
