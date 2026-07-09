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

// Function: FUN_00448a20
// Address: 0x448a20 - 0x448c14
void FUN_00448a20_0x448a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00448a20_0x448a20");
#endif

    switch (ctx->pc) {
        case 0x448a20u: goto label_448a20;
        case 0x448a24u: goto label_448a24;
        case 0x448a28u: goto label_448a28;
        case 0x448a2cu: goto label_448a2c;
        case 0x448a30u: goto label_448a30;
        case 0x448a34u: goto label_448a34;
        case 0x448a38u: goto label_448a38;
        case 0x448a3cu: goto label_448a3c;
        case 0x448a40u: goto label_448a40;
        case 0x448a44u: goto label_448a44;
        case 0x448a48u: goto label_448a48;
        case 0x448a4cu: goto label_448a4c;
        case 0x448a50u: goto label_448a50;
        case 0x448a54u: goto label_448a54;
        case 0x448a58u: goto label_448a58;
        case 0x448a5cu: goto label_448a5c;
        case 0x448a60u: goto label_448a60;
        case 0x448a64u: goto label_448a64;
        case 0x448a68u: goto label_448a68;
        case 0x448a6cu: goto label_448a6c;
        case 0x448a70u: goto label_448a70;
        case 0x448a74u: goto label_448a74;
        case 0x448a78u: goto label_448a78;
        case 0x448a7cu: goto label_448a7c;
        case 0x448a80u: goto label_448a80;
        case 0x448a84u: goto label_448a84;
        case 0x448a88u: goto label_448a88;
        case 0x448a8cu: goto label_448a8c;
        case 0x448a90u: goto label_448a90;
        case 0x448a94u: goto label_448a94;
        case 0x448a98u: goto label_448a98;
        case 0x448a9cu: goto label_448a9c;
        case 0x448aa0u: goto label_448aa0;
        case 0x448aa4u: goto label_448aa4;
        case 0x448aa8u: goto label_448aa8;
        case 0x448aacu: goto label_448aac;
        case 0x448ab0u: goto label_448ab0;
        case 0x448ab4u: goto label_448ab4;
        case 0x448ab8u: goto label_448ab8;
        case 0x448abcu: goto label_448abc;
        case 0x448ac0u: goto label_448ac0;
        case 0x448ac4u: goto label_448ac4;
        case 0x448ac8u: goto label_448ac8;
        case 0x448accu: goto label_448acc;
        case 0x448ad0u: goto label_448ad0;
        case 0x448ad4u: goto label_448ad4;
        case 0x448ad8u: goto label_448ad8;
        case 0x448adcu: goto label_448adc;
        case 0x448ae0u: goto label_448ae0;
        case 0x448ae4u: goto label_448ae4;
        case 0x448ae8u: goto label_448ae8;
        case 0x448aecu: goto label_448aec;
        case 0x448af0u: goto label_448af0;
        case 0x448af4u: goto label_448af4;
        case 0x448af8u: goto label_448af8;
        case 0x448afcu: goto label_448afc;
        case 0x448b00u: goto label_448b00;
        case 0x448b04u: goto label_448b04;
        case 0x448b08u: goto label_448b08;
        case 0x448b0cu: goto label_448b0c;
        case 0x448b10u: goto label_448b10;
        case 0x448b14u: goto label_448b14;
        case 0x448b18u: goto label_448b18;
        case 0x448b1cu: goto label_448b1c;
        case 0x448b20u: goto label_448b20;
        case 0x448b24u: goto label_448b24;
        case 0x448b28u: goto label_448b28;
        case 0x448b2cu: goto label_448b2c;
        case 0x448b30u: goto label_448b30;
        case 0x448b34u: goto label_448b34;
        case 0x448b38u: goto label_448b38;
        case 0x448b3cu: goto label_448b3c;
        case 0x448b40u: goto label_448b40;
        case 0x448b44u: goto label_448b44;
        case 0x448b48u: goto label_448b48;
        case 0x448b4cu: goto label_448b4c;
        case 0x448b50u: goto label_448b50;
        case 0x448b54u: goto label_448b54;
        case 0x448b58u: goto label_448b58;
        case 0x448b5cu: goto label_448b5c;
        case 0x448b60u: goto label_448b60;
        case 0x448b64u: goto label_448b64;
        case 0x448b68u: goto label_448b68;
        case 0x448b6cu: goto label_448b6c;
        case 0x448b70u: goto label_448b70;
        case 0x448b74u: goto label_448b74;
        case 0x448b78u: goto label_448b78;
        case 0x448b7cu: goto label_448b7c;
        case 0x448b80u: goto label_448b80;
        case 0x448b84u: goto label_448b84;
        case 0x448b88u: goto label_448b88;
        case 0x448b8cu: goto label_448b8c;
        case 0x448b90u: goto label_448b90;
        case 0x448b94u: goto label_448b94;
        case 0x448b98u: goto label_448b98;
        case 0x448b9cu: goto label_448b9c;
        case 0x448ba0u: goto label_448ba0;
        case 0x448ba4u: goto label_448ba4;
        case 0x448ba8u: goto label_448ba8;
        case 0x448bacu: goto label_448bac;
        case 0x448bb0u: goto label_448bb0;
        case 0x448bb4u: goto label_448bb4;
        case 0x448bb8u: goto label_448bb8;
        case 0x448bbcu: goto label_448bbc;
        case 0x448bc0u: goto label_448bc0;
        case 0x448bc4u: goto label_448bc4;
        case 0x448bc8u: goto label_448bc8;
        case 0x448bccu: goto label_448bcc;
        case 0x448bd0u: goto label_448bd0;
        case 0x448bd4u: goto label_448bd4;
        case 0x448bd8u: goto label_448bd8;
        case 0x448bdcu: goto label_448bdc;
        case 0x448be0u: goto label_448be0;
        case 0x448be4u: goto label_448be4;
        case 0x448be8u: goto label_448be8;
        case 0x448becu: goto label_448bec;
        case 0x448bf0u: goto label_448bf0;
        case 0x448bf4u: goto label_448bf4;
        case 0x448bf8u: goto label_448bf8;
        case 0x448bfcu: goto label_448bfc;
        case 0x448c00u: goto label_448c00;
        case 0x448c04u: goto label_448c04;
        case 0x448c08u: goto label_448c08;
        case 0x448c0cu: goto label_448c0c;
        case 0x448c10u: goto label_448c10;
        default: break;
    }

    ctx->pc = 0x448a20u;

label_448a20:
    // 0x448a20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x448a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_448a24:
    // 0x448a24: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x448a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_448a28:
    // 0x448a28: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x448a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_448a2c:
    // 0x448a2c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x448a2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_448a30:
    // 0x448a30: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x448a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_448a34:
    // 0x448a34: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x448a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_448a38:
    // 0x448a38: 0xc194906  jal         func_652418
label_448a3c:
    if (ctx->pc == 0x448A3Cu) {
        ctx->pc = 0x448A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448A38u;
        // 0x448a3c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448A40u;
        goto label_448a40;
    }
    ctx->pc = 0x448A38u;
    SET_GPR_U32(ctx, 31, 0x448A40u);
    ctx->pc = 0x448A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448A38u;
    // 0x448a3c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x448A38u, 0x448A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448A40u;
label_448a40:
    // 0x448a40: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_448a44:
    if (ctx->pc == 0x448A44u) {
        ctx->pc = 0x448A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448A40u;
        // 0x448a44: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448A48u;
        goto label_448a48;
    }
    ctx->pc = 0x448A40u;
    {
        const bool branch_taken_0x448a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x448A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448A40u;
        // 0x448a44: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x448a40) {
            ctx->pc = 0x448A54u;
            goto label_448a54;
        }
    }
    ctx->pc = 0x448A48u;
label_448a48:
    // 0x448a48: 0xc114136  jal         func_4504D8
label_448a4c:
    if (ctx->pc == 0x448A4Cu) {
        ctx->pc = 0x448A50u;
        goto label_448a50;
    }
    ctx->pc = 0x448A48u;
    SET_GPR_U32(ctx, 31, 0x448A50u);
    ctx->pc = 0x4504D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4504D8u, 0x448A48u, 0x448A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448A50u;
label_448a50:
    // 0x448a50: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x448a50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_448a54:
    // 0x448a54: 0xc11216c  jal         func_4485B0
label_448a58:
    if (ctx->pc == 0x448A58u) {
        ctx->pc = 0x448A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448A54u;
        // 0x448a58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448A5Cu;
        goto label_448a5c;
    }
    ctx->pc = 0x448A54u;
    SET_GPR_U32(ctx, 31, 0x448A5Cu);
    ctx->pc = 0x448A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448A54u;
    // 0x448a58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4485B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4485B0u, 0x448A54u, 0x448A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448A5Cu;
label_448a5c:
    // 0x448a5c: 0x24100020  addiu       $s0, $zero, 0x20
    ctx->pc = 0x448a5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_448a60:
    // 0x448a60: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x448a60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_448a64:
    // 0x448a64: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x448a64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_448a68:
    // 0x448a68: 0x26260001  addiu       $a2, $s1, 0x1
    ctx->pc = 0x448a68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_448a6c:
    // 0x448a6c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x448a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_448a70:
    // 0x448a70: 0x8c84ffa8  lw          $a0, -0x58($a0)
    ctx->pc = 0x448a70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967208)));
label_448a74:
    // 0x448a74: 0x8f8512e8  lw          $a1, 0x12E8($gp)
    ctx->pc = 0x448a74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4840)));
label_448a78:
    // 0x448a78: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x448a78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_448a7c:
    // 0x448a7c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x448a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_448a80:
    // 0x448a80: 0x240903ff  addiu       $t1, $zero, 0x3FF
    ctx->pc = 0x448a80u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_448a84:
    // 0x448a84: 0x240a03ff  addiu       $t2, $zero, 0x3FF
    ctx->pc = 0x448a84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_448a88:
    // 0x448a88: 0xc0d7ea4  jal         func_35FA90
label_448a8c:
    if (ctx->pc == 0x448A8Cu) {
        ctx->pc = 0x448A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448A88u;
        // 0x448a8c: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448A90u;
        goto label_448a90;
    }
    ctx->pc = 0x448A88u;
    SET_GPR_U32(ctx, 31, 0x448A90u);
    ctx->pc = 0x448A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448A88u;
    // 0x448a8c: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x448A88u, 0x448A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448A90u;
label_448a90:
    // 0x448a90: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x448a90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_448a94:
    // 0x448a94: 0x8c840138  lw          $a0, 0x138($a0)
    ctx->pc = 0x448a94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 312)));
label_448a98:
    // 0x448a98: 0x3c080011  lui         $t0, 0x11
    ctx->pc = 0x448a98u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17 << 16));
label_448a9c:
    // 0x448a9c: 0x8f8512f4  lw          $a1, 0x12F4($gp)
    ctx->pc = 0x448a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4852)));
label_448aa0:
    // 0x448aa0: 0x2508f258  addiu       $t0, $t0, -0xDA8
    ctx->pc = 0x448aa0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294963800));
label_448aa4:
    // 0x448aa4: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x448aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_448aa8:
    // 0x448aa8: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x448aa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_448aac:
    // 0x448aac: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x448aacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_448ab0:
    // 0x448ab0: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x448ab0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448ab4:
    // 0x448ab4: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x448ab4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448ab8:
    // 0x448ab8: 0xc0d7ea4  jal         func_35FA90
label_448abc:
    if (ctx->pc == 0x448ABCu) {
        ctx->pc = 0x448ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448AB8u;
        // 0x448abc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448AC0u;
        goto label_448ac0;
    }
    ctx->pc = 0x448AB8u;
    SET_GPR_U32(ctx, 31, 0x448AC0u);
    ctx->pc = 0x448ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448AB8u;
    // 0x448abc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x448AB8u, 0x448AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448AC0u;
label_448ac0:
    // 0x448ac0: 0x2643000c  addiu       $v1, $s2, 0xC
    ctx->pc = 0x448ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_448ac4:
    // 0x448ac4: 0x27a50014  addiu       $a1, $sp, 0x14
    ctx->pc = 0x448ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_448ac8:
    // 0x448ac8: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x448ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
label_448acc:
    // 0x448acc: 0xc117028  jal         func_45C0A0
label_448ad0:
    if (ctx->pc == 0x448AD0u) {
        ctx->pc = 0x448AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448ACCu;
        // 0x448ad0: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448AD4u;
        goto label_448ad4;
    }
    ctx->pc = 0x448ACCu;
    SET_GPR_U32(ctx, 31, 0x448AD4u);
    ctx->pc = 0x448AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448ACCu;
    // 0x448ad0: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x448ACCu, 0x448AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448AD4u;
label_448ad4:
    // 0x448ad4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x448ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_448ad8:
    // 0x448ad8: 0x8c840138  lw          $a0, 0x138($a0)
    ctx->pc = 0x448ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 312)));
label_448adc:
    // 0x448adc: 0x3c080011  lui         $t0, 0x11
    ctx->pc = 0x448adcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17 << 16));
label_448ae0:
    // 0x448ae0: 0x8f851310  lw          $a1, 0x1310($gp)
    ctx->pc = 0x448ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4880)));
label_448ae4:
    // 0x448ae4: 0x2508f330  addiu       $t0, $t0, -0xCD0
    ctx->pc = 0x448ae4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294964016));
label_448ae8:
    // 0x448ae8: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x448ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_448aec:
    // 0x448aec: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x448aecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_448af0:
    // 0x448af0: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x448af0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_448af4:
    // 0x448af4: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x448af4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448af8:
    // 0x448af8: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x448af8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448afc:
    // 0x448afc: 0xc0d7ea4  jal         func_35FA90
label_448b00:
    if (ctx->pc == 0x448B00u) {
        ctx->pc = 0x448B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448AFCu;
        // 0x448b00: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448B04u;
        goto label_448b04;
    }
    ctx->pc = 0x448AFCu;
    SET_GPR_U32(ctx, 31, 0x448B04u);
    ctx->pc = 0x448B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448AFCu;
    // 0x448b00: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x448AFCu, 0x448B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448B04u;
label_448b04:
    // 0x448b04: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x448b04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_448b08:
    // 0x448b08: 0x8c840138  lw          $a0, 0x138($a0)
    ctx->pc = 0x448b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 312)));
label_448b0c:
    // 0x448b0c: 0x3c080011  lui         $t0, 0x11
    ctx->pc = 0x448b0cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17 << 16));
label_448b10:
    // 0x448b10: 0x8f851324  lw          $a1, 0x1324($gp)
    ctx->pc = 0x448b10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4900)));
label_448b14:
    // 0x448b14: 0x2508f350  addiu       $t0, $t0, -0xCB0
    ctx->pc = 0x448b14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294964048));
label_448b18:
    // 0x448b18: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x448b18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_448b1c:
    // 0x448b1c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x448b1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_448b20:
    // 0x448b20: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x448b20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_448b24:
    // 0x448b24: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x448b24u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448b28:
    // 0x448b28: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x448b28u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448b2c:
    // 0x448b2c: 0xc0d7ea4  jal         func_35FA90
label_448b30:
    if (ctx->pc == 0x448B30u) {
        ctx->pc = 0x448B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448B2Cu;
        // 0x448b30: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448B34u;
        goto label_448b34;
    }
    ctx->pc = 0x448B2Cu;
    SET_GPR_U32(ctx, 31, 0x448B34u);
    ctx->pc = 0x448B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448B2Cu;
    // 0x448b30: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x448B2Cu, 0x448B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448B34u;
label_448b34:
    // 0x448b34: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x448b34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_448b38:
    // 0x448b38: 0x8c840138  lw          $a0, 0x138($a0)
    ctx->pc = 0x448b38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 312)));
label_448b3c:
    // 0x448b3c: 0x3c080011  lui         $t0, 0x11
    ctx->pc = 0x448b3cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17 << 16));
label_448b40:
    // 0x448b40: 0x8f851328  lw          $a1, 0x1328($gp)
    ctx->pc = 0x448b40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4904)));
label_448b44:
    // 0x448b44: 0x2508f370  addiu       $t0, $t0, -0xC90
    ctx->pc = 0x448b44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294964080));
label_448b48:
    // 0x448b48: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x448b48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_448b4c:
    // 0x448b4c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x448b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_448b50:
    // 0x448b50: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x448b50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_448b54:
    // 0x448b54: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x448b54u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448b58:
    // 0x448b58: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x448b58u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448b5c:
    // 0x448b5c: 0xc0d7ea4  jal         func_35FA90
label_448b60:
    if (ctx->pc == 0x448B60u) {
        ctx->pc = 0x448B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448B5Cu;
        // 0x448b60: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448B64u;
        goto label_448b64;
    }
    ctx->pc = 0x448B5Cu;
    SET_GPR_U32(ctx, 31, 0x448B64u);
    ctx->pc = 0x448B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448B5Cu;
    // 0x448b60: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x448B5Cu, 0x448B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448B64u;
label_448b64:
    // 0x448b64: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x448b64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_448b68:
    // 0x448b68: 0x8c840138  lw          $a0, 0x138($a0)
    ctx->pc = 0x448b68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 312)));
label_448b6c:
    // 0x448b6c: 0x3c080011  lui         $t0, 0x11
    ctx->pc = 0x448b6cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17 << 16));
label_448b70:
    // 0x448b70: 0x8f85132c  lw          $a1, 0x132C($gp)
    ctx->pc = 0x448b70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4908)));
label_448b74:
    // 0x448b74: 0x2508f4e0  addiu       $t0, $t0, -0xB20
    ctx->pc = 0x448b74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294964448));
label_448b78:
    // 0x448b78: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x448b78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_448b7c:
    // 0x448b7c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x448b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_448b80:
    // 0x448b80: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x448b80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_448b84:
    // 0x448b84: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x448b84u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448b88:
    // 0x448b88: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x448b88u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448b8c:
    // 0x448b8c: 0xc0d7ea4  jal         func_35FA90
label_448b90:
    if (ctx->pc == 0x448B90u) {
        ctx->pc = 0x448B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448B8Cu;
        // 0x448b90: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448B94u;
        goto label_448b94;
    }
    ctx->pc = 0x448B8Cu;
    SET_GPR_U32(ctx, 31, 0x448B94u);
    ctx->pc = 0x448B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448B8Cu;
    // 0x448b90: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x448B8Cu, 0x448B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448B94u;
label_448b94:
    // 0x448b94: 0x8f851348  lw          $a1, 0x1348($gp)
    ctx->pc = 0x448b94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4936)));
label_448b98:
    // 0x448b98: 0x3c080011  lui         $t0, 0x11
    ctx->pc = 0x448b98u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17 << 16));
label_448b9c:
    // 0x448b9c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x448b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_448ba0:
    // 0x448ba0: 0x8c840138  lw          $a0, 0x138($a0)
    ctx->pc = 0x448ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 312)));
label_448ba4:
    // 0x448ba4: 0x2508f520  addiu       $t0, $t0, -0xAE0
    ctx->pc = 0x448ba4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294964512));
label_448ba8:
    // 0x448ba8: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x448ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_448bac:
    // 0x448bac: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x448bacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_448bb0:
    // 0x448bb0: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x448bb0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448bb4:
    // 0x448bb4: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x448bb4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_448bb8:
    // 0x448bb8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x448bb8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_448bbc:
    // 0x448bbc: 0xc0d7ea4  jal         func_35FA90
label_448bc0:
    if (ctx->pc == 0x448BC0u) {
        ctx->pc = 0x448BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448BBCu;
        // 0x448bc0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448BC4u;
        goto label_448bc4;
    }
    ctx->pc = 0x448BBCu;
    SET_GPR_U32(ctx, 31, 0x448BC4u);
    ctx->pc = 0x448BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448BBCu;
    // 0x448bc0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x448BBCu, 0x448BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448BC4u;
label_448bc4:
    // 0x448bc4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x448bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_448bc8:
    // 0x448bc8: 0x8ca50710  lw          $a1, 0x710($a1)
    ctx->pc = 0x448bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1808)));
label_448bcc:
    // 0x448bcc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x448bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_448bd0:
    // 0x448bd0: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x448bd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_448bd4:
    // 0x448bd4: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x448bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_448bd8:
    // 0x448bd8: 0x40f809  jalr        $v0
label_448bdc:
    if (ctx->pc == 0x448BDCu) {
        ctx->pc = 0x448BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448BD8u;
        // 0x448bdc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448BE0u;
        goto label_448be0;
    }
    ctx->pc = 0x448BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x448BE0u);
        ctx->pc = 0x448BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448BD8u;
        // 0x448bdc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448BD8u, 0x448BE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x448BE0u;
label_448be0:
    // 0x448be0: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x448be0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_448be4:
    // 0x448be4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x448be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_448be8:
    // 0x448be8: 0xc110e2c  jal         func_4438B0
label_448bec:
    if (ctx->pc == 0x448BECu) {
        ctx->pc = 0x448BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448BE8u;
        // 0x448bec: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448BF0u;
        goto label_448bf0;
    }
    ctx->pc = 0x448BE8u;
    SET_GPR_U32(ctx, 31, 0x448BF0u);
    ctx->pc = 0x448BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448BE8u;
    // 0x448bec: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4438B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4438B0u, 0x448BE8u, 0x448BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448BF0u;
label_448bf0:
    // 0x448bf0: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x448bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_448bf4:
    // 0x448bf4: 0xc1121ac  jal         func_4486B0
label_448bf8:
    if (ctx->pc == 0x448BF8u) {
        ctx->pc = 0x448BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448BF4u;
        // 0x448bf8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448BFCu;
        goto label_448bfc;
    }
    ctx->pc = 0x448BF4u;
    SET_GPR_U32(ctx, 31, 0x448BFCu);
    ctx->pc = 0x448BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448BF4u;
    // 0x448bf8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4486B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4486B0u, 0x448BF4u, 0x448BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448BFCu;
label_448bfc:
    // 0x448bfc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x448bfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_448c00:
    // 0x448c00: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x448c00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_448c04:
    // 0x448c04: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x448c04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_448c08:
    // 0x448c08: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x448c08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_448c0c:
    // 0x448c0c: 0x3e00008  jr          $ra
label_448c10:
    if (ctx->pc == 0x448C10u) {
        ctx->pc = 0x448C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448C0Cu;
        // 0x448c10: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x448C14u;
        goto label_fallthrough_0x448c0c;
    }
    ctx->pc = 0x448C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x448C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448C0Cu;
        // 0x448c10: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x448c0c:
    ctx->pc = 0x448C14u;
}
