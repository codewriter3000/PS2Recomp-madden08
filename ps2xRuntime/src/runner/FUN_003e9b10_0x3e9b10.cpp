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

// Function: FUN_003e9b10
// Address: 0x3e9b10 - 0x3e9c78
void FUN_003e9b10_0x3e9b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e9b10_0x3e9b10");
#endif

    switch (ctx->pc) {
        case 0x3e9b5cu: goto label_3e9b5c;
        case 0x3e9b8cu: goto label_3e9b8c;
        case 0x3e9ba4u: goto label_3e9ba4;
        case 0x3e9bbcu: goto label_3e9bbc;
        case 0x3e9bd4u: goto label_3e9bd4;
        case 0x3e9be4u: goto label_3e9be4;
        case 0x3e9bf8u: goto label_3e9bf8;
        case 0x3e9c14u: goto label_3e9c14;
        case 0x3e9c28u: goto label_3e9c28;
        case 0x3e9c30u: goto label_3e9c30;
        case 0x3e9c4cu: goto label_3e9c4c;
        default: break;
    }

    ctx->pc = 0x3e9b10u;

    // 0x3e9b10: 0x27bdfd90  addiu       $sp, $sp, -0x270
    ctx->pc = 0x3e9b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966672));
    // 0x3e9b14: 0x7fb20240  sq          $s2, 0x240($sp)
    ctx->pc = 0x3e9b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 18));
    // 0x3e9b18: 0x7fb50210  sq          $s5, 0x210($sp)
    ctx->pc = 0x3e9b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 21));
    // 0x3e9b1c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3e9b1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9b20: 0x7fb60200  sq          $s6, 0x200($sp)
    ctx->pc = 0x3e9b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 22));
    // 0x3e9b24: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3e9b24u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9b28: 0x7fb00260  sq          $s0, 0x260($sp)
    ctx->pc = 0x3e9b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 16));
    // 0x3e9b2c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x3e9b2cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9b30: 0x7fb30230  sq          $s3, 0x230($sp)
    ctx->pc = 0x3e9b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 19));
    // 0x3e9b34: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e9b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9b38: 0x7fb40220  sq          $s4, 0x220($sp)
    ctx->pc = 0x3e9b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 20));
    // 0x3e9b3c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x3e9b3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9b40: 0x7fb10250  sq          $s1, 0x250($sp)
    ctx->pc = 0x3e9b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 17));
    // 0x3e9b44: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x3e9b44u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9b48: 0xffbf01f0  sd          $ra, 0x1F0($sp)
    ctx->pc = 0x3e9b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 496), GPR_U64(ctx, 31));
    // 0x3e9b4c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3e9b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9b50: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x3e9b50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x3e9b54: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3E9B54u;
    SET_GPR_U32(ctx, 31, 0x3E9B5Cu);
    ctx->pc = 0x3E9B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9B54u;
    // 0x3e9b58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3E9B54u, 0x3E9B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9B5Cu;
label_3e9b5c:
    // 0x3e9b5c: 0x3c03696e  lui         $v1, 0x696E
    ctx->pc = 0x3e9b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26990 << 16));
    // 0x3e9b60: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x3e9b60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3e9b64: 0x34636a63  ori         $v1, $v1, 0x6A63
    ctx->pc = 0x3e9b64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)27235);
    // 0x3e9b68: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e9b68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3e9b6c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3e9b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x3e9b70: 0x24c61460  addiu       $a2, $a2, 0x1460
    ctx->pc = 0x3e9b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5216));
    // 0x3e9b74: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x3e9b74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
    // 0x3e9b78: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3e9b78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9b7c: 0xa3a00020  sb          $zero, 0x20($sp)
    ctx->pc = 0x3e9b7cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x3e9b80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e9b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9b84: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3E9B84u;
    SET_GPR_U32(ctx, 31, 0x3E9B8Cu);
    ctx->pc = 0x3E9B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9B84u;
    // 0x3e9b88: 0x240501c7  addiu       $a1, $zero, 0x1C7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 455));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3E9B84u, 0x3E9B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9B8Cu;
label_3e9b8c:
    // 0x3e9b8c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e9b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3e9b90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e9b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9b94: 0x24c613d0  addiu       $a2, $a2, 0x13D0
    ctx->pc = 0x3e9b94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5072));
    // 0x3e9b98: 0x240501c7  addiu       $a1, $zero, 0x1C7
    ctx->pc = 0x3e9b98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 455));
    // 0x3e9b9c: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3E9B9Cu;
    SET_GPR_U32(ctx, 31, 0x3E9BA4u);
    ctx->pc = 0x3E9BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9B9Cu;
    // 0x3e9ba0: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3E9B9Cu, 0x3E9BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9BA4u;
label_3e9ba4:
    // 0x3e9ba4: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e9ba4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3e9ba8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3e9ba8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9bac: 0x24c61468  addiu       $a2, $a2, 0x1468
    ctx->pc = 0x3e9bacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5224));
    // 0x3e9bb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e9bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9bb4: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3E9BB4u;
    SET_GPR_U32(ctx, 31, 0x3E9BBCu);
    ctx->pc = 0x3E9BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9BB4u;
    // 0x3e9bb8: 0x240501c7  addiu       $a1, $zero, 0x1C7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 455));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3E9BB4u, 0x3E9BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9BBCu;
label_3e9bbc:
    // 0x3e9bbc: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e9bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3e9bc0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3e9bc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9bc4: 0x24c61470  addiu       $a2, $a2, 0x1470
    ctx->pc = 0x3e9bc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5232));
    // 0x3e9bc8: 0x240501c7  addiu       $a1, $zero, 0x1C7
    ctx->pc = 0x3e9bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 455));
    // 0x3e9bcc: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3E9BCCu;
    SET_GPR_U32(ctx, 31, 0x3E9BD4u);
    ctx->pc = 0x3E9BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9BCCu;
    // 0x3e9bd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3E9BCCu, 0x3E9BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9BD4u;
label_3e9bd4:
    // 0x3e9bd4: 0x8ea40008  lw          $a0, 0x8($s5)
    ctx->pc = 0x3e9bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x3e9bd8: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3e9bd8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3e9bdc: 0xc101404  jal         func_405010
    ctx->pc = 0x3E9BDCu;
    SET_GPR_U32(ctx, 31, 0x3E9BE4u);
    ctx->pc = 0x3E9BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9BDCu;
    // 0x3e9be0: 0x26101478  addiu       $s0, $s0, 0x1478 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405010u, 0x3E9BDCu, 0x3E9BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9BE4u;
label_3e9be4:
    // 0x3e9be4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3e9be4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9be8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3e9be8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9bec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e9becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9bf0: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3E9BF0u;
    SET_GPR_U32(ctx, 31, 0x3E9BF8u);
    ctx->pc = 0x3E9BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9BF0u;
    // 0x3e9bf4: 0x240501c7  addiu       $a1, $zero, 0x1C7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 455));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3E9BF0u, 0x3E9BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9BF8u;
label_3e9bf8:
    // 0x3e9bf8: 0x8ea300e0  lw          $v1, 0xE0($s5)
    ctx->pc = 0x3e9bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 224)));
    // 0x3e9bfc: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x3E9BFCu;
    {
        const bool branch_taken_0x3e9bfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E9C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9BFCu;
        // 0x3e9c00: 0xafb10014  sw          $s1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9bfc) {
            ctx->pc = 0x3E9C1Cu;
            goto label_3e9c1c;
        }
    }
    ctx->pc = 0x3E9C04u;
    // 0x3e9c04: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3e9c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9c08: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3e9c08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9c0c: 0xc0f9bf2  jal         func_3E6FC8
    ctx->pc = 0x3E9C0Cu;
    SET_GPR_U32(ctx, 31, 0x3E9C14u);
    ctx->pc = 0x3E9C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9C0Cu;
    // 0x3e9c10: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6FC8u, 0x3E9C0Cu, 0x3E9C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9C14u;
label_3e9c14:
    // 0x3e9c14: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3E9C14u;
    {
        const bool branch_taken_0x3e9c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E9C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9C14u;
        // 0x3e9c18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9c14) {
            ctx->pc = 0x3E9C50u;
            goto label_3e9c50;
        }
    }
    ctx->pc = 0x3E9C1Cu;
label_3e9c1c:
    // 0x3e9c1c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3e9c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9c20: 0xc0fa7a4  jal         func_3E9E90
    ctx->pc = 0x3E9C20u;
    SET_GPR_U32(ctx, 31, 0x3E9C28u);
    ctx->pc = 0x3E9C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9C20u;
    // 0x3e9c24: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x3E9C20u, 0x3E9C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9C28u;
label_3e9c28:
    // 0x3e9c28: 0xc0fa5b8  jal         func_3E96E0
    ctx->pc = 0x3E9C28u;
    SET_GPR_U32(ctx, 31, 0x3E9C30u);
    ctx->pc = 0x3E9C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9C28u;
    // 0x3e9c2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E96E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E96E0u, 0x3E9C28u, 0x3E9C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9C30u;
label_3e9c30:
    // 0x3e9c30: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3E9C30u;
    {
        const bool branch_taken_0x3e9c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E9C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9C30u;
        // 0x3e9c34: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9c30) {
            ctx->pc = 0x3E9C50u;
            goto label_3e9c50;
        }
    }
    ctx->pc = 0x3E9C38u;
    // 0x3e9c38: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3e9c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9c3c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3e9c3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9c40: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3e9c40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9c44: 0xc0fa0c8  jal         func_3E8320
    ctx->pc = 0x3E9C44u;
    SET_GPR_U32(ctx, 31, 0x3E9C4Cu);
    ctx->pc = 0x3E9C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9C44u;
    // 0x3e9c48: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E8320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E8320u, 0x3E9C44u, 0x3E9C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9C4Cu;
label_3e9c4c:
    // 0x3e9c4c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3e9c4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e9c50:
    // 0x3e9c50: 0x7bb00260  lq          $s0, 0x260($sp)
    ctx->pc = 0x3e9c50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x3e9c54: 0x7bb10250  lq          $s1, 0x250($sp)
    ctx->pc = 0x3e9c54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x3e9c58: 0x7bb20240  lq          $s2, 0x240($sp)
    ctx->pc = 0x3e9c58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x3e9c5c: 0x7bb30230  lq          $s3, 0x230($sp)
    ctx->pc = 0x3e9c5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x3e9c60: 0x7bb40220  lq          $s4, 0x220($sp)
    ctx->pc = 0x3e9c60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x3e9c64: 0x7bb50210  lq          $s5, 0x210($sp)
    ctx->pc = 0x3e9c64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x3e9c68: 0x7bb60200  lq          $s6, 0x200($sp)
    ctx->pc = 0x3e9c68u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x3e9c6c: 0xdfbf01f0  ld          $ra, 0x1F0($sp)
    ctx->pc = 0x3e9c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x3e9c70: 0x3e00008  jr          $ra
    ctx->pc = 0x3E9C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E9C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9C70u;
        // 0x3e9c74: 0x27bd0270  addiu       $sp, $sp, 0x270 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9C78u;
}
