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

// Function: sub_001B8B30
// Address: 0x1b8b30 - 0x1b8c90
void sub_001B8B30_0x1b8b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B8B30_0x1b8b30");
#endif

    switch (ctx->pc) {
        case 0x1b8b64u: goto label_1b8b64;
        case 0x1b8b70u: goto label_1b8b70;
        case 0x1b8b78u: goto label_1b8b78;
        case 0x1b8b84u: goto label_1b8b84;
        case 0x1b8b98u: goto label_1b8b98;
        case 0x1b8bb8u: goto label_1b8bb8;
        case 0x1b8bdcu: goto label_1b8bdc;
        case 0x1b8c00u: goto label_1b8c00;
        case 0x1b8c24u: goto label_1b8c24;
        case 0x1b8c44u: goto label_1b8c44;
        default: break;
    }

    ctx->pc = 0x1b8b30u;

    // 0x1b8b30: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1b8b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1b8b34: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1b8b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1b8b38: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1b8b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x1b8b3c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1b8b3cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8b40: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1b8b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x1b8b44: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b8b44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8b48: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x1b8b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x1b8b4c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1b8b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x1b8b50: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1b8b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x1b8b54: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x1b8b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x1b8b58: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b8b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b8b5c: 0xc19463a  jal         func_6518E8
    ctx->pc = 0x1B8B5Cu;
    SET_GPR_U32(ctx, 31, 0x1B8B64u);
    ctx->pc = 0x1B8B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8B5Cu;
    // 0x1b8b60: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6518E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6518E8u, 0x1B8B5Cu, 0x1B8B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8B64u;
label_1b8b64:
    // 0x1b8b64: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1b8b64u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8b68: 0x12a0003d  beqz        $s5, . + 4 + (0x3D << 2)
    ctx->pc = 0x1B8B68u;
    {
        const bool branch_taken_0x1b8b68 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8B68u;
        // 0x1b8b6c: 0x24160006  addiu       $s6, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8b68) {
            ctx->pc = 0x1B8C60u;
            goto label_1b8c60;
        }
    }
    ctx->pc = 0x1B8B70u;
label_1b8b70:
    // 0x1b8b70: 0xc194668  jal         func_6519A0
    ctx->pc = 0x1B8B70u;
    SET_GPR_U32(ctx, 31, 0x1B8B78u);
    ctx->pc = 0x1B8B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8B70u;
    // 0x1b8b74: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x1B8B70u, 0x1B8B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8B78u;
label_1b8b78:
    // 0x1b8b78: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b8b78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8b7c: 0xc19463c  jal         func_6518F0
    ctx->pc = 0x1B8B7Cu;
    SET_GPR_U32(ctx, 31, 0x1B8B84u);
    ctx->pc = 0x1B8B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8B7Cu;
    // 0x1b8b80: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6518F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6518F0u, 0x1B8B7Cu, 0x1B8B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8B84u;
label_1b8b84:
    // 0x1b8b84: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b8b84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8b88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b8b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8b8c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1b8b8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8b90: 0xc06deec  jal         func_1B7BB0
    ctx->pc = 0x1B8B90u;
    SET_GPR_U32(ctx, 31, 0x1B8B98u);
    ctx->pc = 0x1B8B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8B90u;
    // 0x1b8b94: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7BB0u, 0x1B8B90u, 0x1B8B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8B98u;
label_1b8b98:
    // 0x1b8b98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b8b98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8b9c: 0x16000030  bnez        $s0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1B8B9Cu;
    {
        const bool branch_taken_0x1b8b9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8B9Cu;
        // 0x1b8ba0: 0x2d13023  subu        $a2, $s6, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8b9c) {
            ctx->pc = 0x1B8C60u;
            goto label_1b8c60;
        }
    }
    ctx->pc = 0x1B8BA4u;
    // 0x1b8ba4: 0x112880  sll         $a1, $s1, 2
    ctx->pc = 0x1b8ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1b8ba8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b8ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8bac: 0x3a52821  addu        $a1, $sp, $a1
    ctx->pc = 0x1b8bacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 5)));
    // 0x1b8bb0: 0xc06df50  jal         func_1B7D40
    ctx->pc = 0x1B8BB0u;
    SET_GPR_U32(ctx, 31, 0x1B8BB8u);
    ctx->pc = 0x1B8BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8BB0u;
    // 0x1b8bb4: 0x30c6ffff  andi        $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7D40u, 0x1B8BB0u, 0x1B8BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8BB8u;
label_1b8bb8:
    // 0x1b8bb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b8bb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8bbc: 0x16000028  bnez        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1B8BBCu;
    {
        const bool branch_taken_0x1b8bbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8BBCu;
        // 0x1b8bc0: 0x26910002  addiu       $s1, $s4, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8bbc) {
            ctx->pc = 0x1B8C60u;
            goto label_1b8c60;
        }
    }
    ctx->pc = 0x1B8BC4u;
    // 0x1b8bc4: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x1b8bc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b8bc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b8bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8bcc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1b8bccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8bd0: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x1b8bd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1b8bd4: 0xc0740c6  jal         func_1D0318
    ctx->pc = 0x1B8BD4u;
    SET_GPR_U32(ctx, 31, 0x1B8BDCu);
    ctx->pc = 0x1B8BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8BD4u;
    // 0x1b8bd8: 0x24080006  addiu       $t0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0318u, 0x1B8BD4u, 0x1B8BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8BDCu;
label_1b8bdc:
    // 0x1b8bdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b8bdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8be0: 0x1600001f  bnez        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1B8BE0u;
    {
        const bool branch_taken_0x1b8be0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8BE0u;
        // 0x1b8be4: 0x26720002  addiu       $s2, $s3, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8be0) {
            ctx->pc = 0x1B8C60u;
            goto label_1b8c60;
        }
    }
    ctx->pc = 0x1B8BE8u;
    // 0x1b8be8: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1b8be8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b8bec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b8becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8bf0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b8bf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8bf4: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x1b8bf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1b8bf8: 0xc0740c6  jal         func_1D0318
    ctx->pc = 0x1B8BF8u;
    SET_GPR_U32(ctx, 31, 0x1B8C00u);
    ctx->pc = 0x1B8BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8BF8u;
    // 0x1b8bfc: 0x24080006  addiu       $t0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0318u, 0x1B8BF8u, 0x1B8C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8C00u;
label_1b8c00:
    // 0x1b8c00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b8c00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8c04: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1B8C04u;
    {
        const bool branch_taken_0x1b8c04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8C04u;
        // 0x1b8c08: 0x26910001  addiu       $s1, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8c04) {
            ctx->pc = 0x1B8C60u;
            goto label_1b8c60;
        }
    }
    ctx->pc = 0x1B8C0Cu;
    // 0x1b8c0c: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x1b8c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b8c10: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x1b8c10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1b8c14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b8c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8c18: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1b8c18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8c1c: 0xc0740c6  jal         func_1D0318
    ctx->pc = 0x1B8C1Cu;
    SET_GPR_U32(ctx, 31, 0x1B8C24u);
    ctx->pc = 0x1B8C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8C1Cu;
    // 0x1b8c20: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0318u, 0x1B8C1Cu, 0x1B8C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8C24u;
label_1b8c24:
    // 0x1b8c24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b8c24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8c28: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1B8C28u;
    {
        const bool branch_taken_0x1b8c28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8C28u;
        // 0x1b8c2c: 0x8fa6000c  lw          $a2, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8c28) {
            ctx->pc = 0x1B8C60u;
            goto label_1b8c60;
        }
    }
    ctx->pc = 0x1B8C30u;
    // 0x1b8c30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b8c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8c34: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x1b8c34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b8c38: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b8c38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8c3c: 0xc0740c6  jal         func_1D0318
    ctx->pc = 0x1B8C3Cu;
    SET_GPR_U32(ctx, 31, 0x1B8C44u);
    ctx->pc = 0x1B8C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8C3Cu;
    // 0x1b8c40: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0318u, 0x1B8C3Cu, 0x1B8C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8C44u;
label_1b8c44:
    // 0x1b8c44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b8c44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8c48: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B8C48u;
    {
        const bool branch_taken_0x1b8c48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8C48u;
        // 0x1b8c4c: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8c48) {
            ctx->pc = 0x1B8C60u;
            goto label_1b8c60;
        }
    }
    ctx->pc = 0x1B8C50u;
    // 0x1b8c50: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x1b8c50u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b8c54: 0x275182b  sltu        $v1, $s3, $s5
    ctx->pc = 0x1b8c54u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x1b8c58: 0x1460ffc5  bnez        $v1, . + 4 + (-0x3B << 2)
    ctx->pc = 0x1B8C58u;
    {
        const bool branch_taken_0x1b8c58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8c58) {
            ctx->pc = 0x1B8B70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b8b70;
        }
    }
    ctx->pc = 0x1B8C60u;
label_1b8c60:
    // 0x1b8c60: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b8c60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8c64: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x1b8c64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b8c68: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x1b8c68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b8c6c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x1b8c6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b8c70: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x1b8c70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b8c74: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1b8c74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b8c78: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x1b8c78u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b8c7c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x1b8c7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b8c80: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b8c80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b8c84: 0x3e00008  jr          $ra
    ctx->pc = 0x1B8C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8C84u;
        // 0x1b8c88: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B8C8Cu;
    // 0x1b8c8c: 0x0  nop
    ctx->pc = 0x1b8c8cu;
    // NOP
}
