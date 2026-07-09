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

// Function: sub_00577AA8
// Address: 0x577aa8 - 0x577cb0
void sub_00577AA8_0x577aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00577AA8_0x577aa8");
#endif

    switch (ctx->pc) {
        case 0x577b24u: goto label_577b24;
        case 0x577b48u: goto label_577b48;
        case 0x577b68u: goto label_577b68;
        case 0x577b9cu: goto label_577b9c;
        case 0x577bd8u: goto label_577bd8;
        case 0x577becu: goto label_577bec;
        case 0x577c48u: goto label_577c48;
        case 0x577c5cu: goto label_577c5c;
        case 0x577c78u: goto label_577c78;
        default: break;
    }

    ctx->pc = 0x577aa8u;

    // 0x577aa8: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x577aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x577aac: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x577aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x577ab0: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x577ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x577ab4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x577ab4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577ab8: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x577ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x577abc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x577abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577ac0: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x577ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x577ac4: 0x27b10080  addiu       $s1, $sp, 0x80
    ctx->pc = 0x577ac4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x577ac8: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x577ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x577acc: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x577accu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x577ad0: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x577ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
    // 0x577ad4: 0x27b40040  addiu       $s4, $sp, 0x40
    ctx->pc = 0x577ad4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x577ad8: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x577ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
    // 0x577adc: 0x27b50060  addiu       $s5, $sp, 0x60
    ctx->pc = 0x577adcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x577ae0: 0x7fb700c0  sq          $s7, 0xC0($sp)
    ctx->pc = 0x577ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 23));
    // 0x577ae4: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x577ae4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577ae8: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x577ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
    // 0x577aec: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x577aecu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577af0: 0xe7b40140  swc1        $f20, 0x140($sp)
    ctx->pc = 0x577af0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
    // 0x577af4: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x577af4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577af8: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x577af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x577afc: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x577afcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x577b00: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x577B00u;
    {
        const bool branch_taken_0x577b00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x577B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577B00u;
        // 0x577b04: 0x27b00084  addiu       $s0, $sp, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x577b00) {
            ctx->pc = 0x577B24u;
            goto label_577b24;
        }
    }
    ctx->pc = 0x577B08u;
    // 0x577b08: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x577b08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577b0c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x577b0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577b10: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x577b10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577b14: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x577b14u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577b18: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x577b18u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577b1c: 0xc15dd70  jal         func_5775C0
    ctx->pc = 0x577B1Cu;
    SET_GPR_U32(ctx, 31, 0x577B24u);
    ctx->pc = 0x577B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577B1Cu;
    // 0x577b20: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5775C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5775C0u, 0x577B1Cu, 0x577B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577B24u;
label_577b24:
    // 0x577b24: 0x12c00008  beqz        $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x577B24u;
    {
        const bool branch_taken_0x577b24 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x577B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577B24u;
        // 0x577b28: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x577b24) {
            ctx->pc = 0x577B48u;
            goto label_577b48;
        }
    }
    ctx->pc = 0x577B2Cu;
    // 0x577b2c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x577b2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577b30: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x577b30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577b34: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x577b34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577b38: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x577b38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577b3c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x577b3cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577b40: 0xc15dd70  jal         func_5775C0
    ctx->pc = 0x577B40u;
    SET_GPR_U32(ctx, 31, 0x577B48u);
    ctx->pc = 0x577B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577B40u;
    // 0x577b44: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5775C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5775C0u, 0x577B40u, 0x577B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577B48u;
label_577b48:
    // 0x577b48: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x577b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577b4c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x577b4cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577b50: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x577b50u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577b54: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x577b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577b58: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x577b58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577b5c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x577b5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577b60: 0xc15dd70  jal         func_5775C0
    ctx->pc = 0x577B60u;
    SET_GPR_U32(ctx, 31, 0x577B68u);
    ctx->pc = 0x577B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577B60u;
    // 0x577b64: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5775C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5775C0u, 0x577B60u, 0x577B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577B68u;
label_577b68:
    // 0x577b68: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x577b68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x577b6c: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x577b6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x577b70: 0x27b60070  addiu       $s6, $sp, 0x70
    ctx->pc = 0x577b70u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x577b74: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x577b74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x577b78: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x577b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577b7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x577b7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577b80: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x577b80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
    // 0x577b84: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x577b84u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577b88: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x577b88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577b8c: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x577b8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577b90: 0x27a90088  addiu       $t1, $sp, 0x88
    ctx->pc = 0x577b90u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x577b94: 0xc15dd70  jal         func_5775C0
    ctx->pc = 0x577B94u;
    SET_GPR_U32(ctx, 31, 0x577B9Cu);
    ctx->pc = 0x577B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577B94u;
    // 0x577b98: 0x27aa008c  addiu       $t2, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5775C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5775C0u, 0x577B94u, 0x577B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577B9Cu;
label_577b9c:
    // 0x577b9c: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x577b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x577ba0: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x577ba0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577ba4: 0x10800024  beqz        $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x577BA4u;
    {
        const bool branch_taken_0x577ba4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x577BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577BA4u;
        // 0x577ba8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x577ba4) {
            ctx->pc = 0x577C38u;
            goto label_577c38;
        }
    }
    ctx->pc = 0x577BACu;
    // 0x577bac: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x577bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x577bb0: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x577BB0u;
    {
        const bool branch_taken_0x577bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x577BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577BB0u;
        // 0x577bb4: 0x8fa30084  lw          $v1, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x577bb0) {
            ctx->pc = 0x577C38u;
            goto label_577c38;
        }
    }
    ctx->pc = 0x577BB8u;
    // 0x577bb8: 0x8fa2008c  lw          $v0, 0x8C($sp)
    ctx->pc = 0x577bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x577bbc: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x577BBCu;
    {
        const bool branch_taken_0x577bbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x577BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577BBCu;
        // 0x577bc0: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x577bbc) {
            ctx->pc = 0x577BF4u;
            goto label_577bf4;
        }
    }
    ctx->pc = 0x577BC4u;
    // 0x577bc4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x577bc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577bc8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x577bc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577bcc: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x577bccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x577bd0: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x577BD0u;
    SET_GPR_U32(ctx, 31, 0x577BD8u);
    ctx->pc = 0x577BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577BD0u;
    // 0x577bd4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x577BD0u, 0x577BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577BD8u;
label_577bd8:
    // 0x577bd8: 0x2644006c  addiu       $a0, $s2, 0x6C
    ctx->pc = 0x577bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 108));
    // 0x577bdc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x577bdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577be0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x577be0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577be4: 0xc1f4e00  jal         func_7D3800
    ctx->pc = 0x577BE4u;
    SET_GPR_U32(ctx, 31, 0x577BECu);
    ctx->pc = 0x577BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577BE4u;
    // 0x577be8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3800u, 0x577BE4u, 0x577BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577BECu;
label_577bec:
    // 0x577bec: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x577BECu;
    {
        const bool branch_taken_0x577bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x577BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577BECu;
        // 0x577bf0: 0x8fa30090  lw          $v1, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x577bec) {
            ctx->pc = 0x577C60u;
            goto label_577c60;
        }
    }
    ctx->pc = 0x577BF4u;
label_577bf4:
    // 0x577bf4: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x577bf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x577bf8: 0xc7a20034  lwc1        $f2, 0x34($sp)
    ctx->pc = 0x577bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x577bfc: 0xc7a30038  lwc1        $f3, 0x38($sp)
    ctx->pc = 0x577bfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x577c00: 0xc7a40070  lwc1        $f4, 0x70($sp)
    ctx->pc = 0x577c00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x577c04: 0xc7a50074  lwc1        $f5, 0x74($sp)
    ctx->pc = 0x577c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x577c08: 0xc7a60078  lwc1        $f6, 0x78($sp)
    ctx->pc = 0x577c08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x577c0c: 0xc7a0007c  lwc1        $f0, 0x7C($sp)
    ctx->pc = 0x577c0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x577c10: 0x97a2008c  lhu         $v0, 0x8C($sp)
    ctx->pc = 0x577c10u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x577c14: 0xe6400078  swc1        $f0, 0x78($s2)
    ctx->pc = 0x577c14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 120), bits); }
    // 0x577c18: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x577c18u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x577c1c: 0xe6420008  swc1        $f2, 0x8($s2)
    ctx->pc = 0x577c1cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x577c20: 0xe643000c  swc1        $f3, 0xC($s2)
    ctx->pc = 0x577c20u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x577c24: 0xe644006c  swc1        $f4, 0x6C($s2)
    ctx->pc = 0x577c24u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 108), bits); }
    // 0x577c28: 0xe6450070  swc1        $f5, 0x70($s2)
    ctx->pc = 0x577c28u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 112), bits); }
    // 0x577c2c: 0xe6460074  swc1        $f6, 0x74($s2)
    ctx->pc = 0x577c2cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 116), bits); }
    // 0x577c30: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x577C30u;
    {
        const bool branch_taken_0x577c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x577C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577C30u;
        // 0x577c34: 0xa4820032  sh          $v0, 0x32($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 50), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x577c30) {
            ctx->pc = 0x577C5Cu;
            goto label_577c5c;
        }
    }
    ctx->pc = 0x577C38u;
label_577c38:
    // 0x577c38: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x577c38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x577c3c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x577c3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577c40: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x577C40u;
    SET_GPR_U32(ctx, 31, 0x577C48u);
    ctx->pc = 0x577C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577C40u;
    // 0x577c44: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x577C40u, 0x577C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577C48u;
label_577c48:
    // 0x577c48: 0x2644006c  addiu       $a0, $s2, 0x6C
    ctx->pc = 0x577c48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 108));
    // 0x577c4c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x577c4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577c50: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x577c50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577c54: 0xc1f4e00  jal         func_7D3800
    ctx->pc = 0x577C54u;
    SET_GPR_U32(ctx, 31, 0x577C5Cu);
    ctx->pc = 0x577C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577C54u;
    // 0x577c58: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3800u, 0x577C54u, 0x577C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577C5Cu;
label_577c5c:
    // 0x577c5c: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x577c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_577c60:
    // 0x577c60: 0x7e1025  or          $v0, $v1, $fp
    ctx->pc = 0x577c60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 30));
    // 0x577c64: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x577c64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x577c68: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x577C68u;
    {
        const bool branch_taken_0x577c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x577C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577C68u;
        // 0x577c6c: 0x8fa40080  lw          $a0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x577c68) {
            ctx->pc = 0x577C78u;
            goto label_577c78;
        }
    }
    ctx->pc = 0x577C70u;
    // 0x577c70: 0xc15df46  jal         func_577D18
    ctx->pc = 0x577C70u;
    SET_GPR_U32(ctx, 31, 0x577C78u);
    ctx->pc = 0x577C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577C70u;
    // 0x577c74: 0x8fa50088  lw          $a1, 0x88($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x577D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x577D18u, 0x577C70u, 0x577C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577C78u;
label_577c78:
    // 0x577c78: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x577c78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x577c7c: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x577c7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x577c80: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x577c80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x577c84: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x577c84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x577c88: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x577c88u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x577c8c: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x577c8cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x577c90: 0x7bb600d0  lq          $s6, 0xD0($sp)
    ctx->pc = 0x577c90u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x577c94: 0x7bb700c0  lq          $s7, 0xC0($sp)
    ctx->pc = 0x577c94u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x577c98: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x577c98u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x577c9c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x577c9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x577ca0: 0xc7b40140  lwc1        $f20, 0x140($sp)
    ctx->pc = 0x577ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x577ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x577CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x577CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577CA4u;
        // 0x577ca8: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x577CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x577CACu;
    // 0x577cac: 0x0  nop
    ctx->pc = 0x577cacu;
    // NOP
}
