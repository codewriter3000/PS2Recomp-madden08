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

// Function: FUN_003e3aa8
// Address: 0x3e3aa8 - 0x3e4058
void FUN_003e3aa8_0x3e3aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e3aa8_0x3e3aa8");
#endif

    switch (ctx->pc) {
        case 0x3e3b08u: goto label_3e3b08;
        case 0x3e3b1cu: goto label_3e3b1c;
        case 0x3e3b38u: goto label_3e3b38;
        case 0x3e3b4cu: goto label_3e3b4c;
        case 0x3e3b60u: goto label_3e3b60;
        case 0x3e3b74u: goto label_3e3b74;
        case 0x3e3b84u: goto label_3e3b84;
        case 0x3e3b98u: goto label_3e3b98;
        case 0x3e3ba8u: goto label_3e3ba8;
        case 0x3e3bbcu: goto label_3e3bbc;
        case 0x3e3bccu: goto label_3e3bcc;
        case 0x3e3be0u: goto label_3e3be0;
        case 0x3e3becu: goto label_3e3bec;
        case 0x3e3c00u: goto label_3e3c00;
        case 0x3e3c10u: goto label_3e3c10;
        case 0x3e3c1cu: goto label_3e3c1c;
        case 0x3e3c30u: goto label_3e3c30;
        case 0x3e3c3cu: goto label_3e3c3c;
        case 0x3e3c50u: goto label_3e3c50;
        case 0x3e3c5cu: goto label_3e3c5c;
        case 0x3e3c70u: goto label_3e3c70;
        case 0x3e3c7cu: goto label_3e3c7c;
        case 0x3e3c94u: goto label_3e3c94;
        case 0x3e3c9cu: goto label_3e3c9c;
        case 0x3e3cb4u: goto label_3e3cb4;
        case 0x3e3cc8u: goto label_3e3cc8;
        case 0x3e3cd4u: goto label_3e3cd4;
        case 0x3e3ce8u: goto label_3e3ce8;
        case 0x3e3cf4u: goto label_3e3cf4;
        case 0x3e3d04u: goto label_3e3d04;
        case 0x3e3d10u: goto label_3e3d10;
        case 0x3e3d24u: goto label_3e3d24;
        case 0x3e3d30u: goto label_3e3d30;
        case 0x3e3d44u: goto label_3e3d44;
        case 0x3e3d50u: goto label_3e3d50;
        case 0x3e3d64u: goto label_3e3d64;
        case 0x3e3d70u: goto label_3e3d70;
        case 0x3e3d84u: goto label_3e3d84;
        case 0x3e3d90u: goto label_3e3d90;
        case 0x3e3da4u: goto label_3e3da4;
        case 0x3e3db0u: goto label_3e3db0;
        case 0x3e3dc4u: goto label_3e3dc4;
        case 0x3e3dd0u: goto label_3e3dd0;
        case 0x3e3de4u: goto label_3e3de4;
        case 0x3e3df0u: goto label_3e3df0;
        case 0x3e3e00u: goto label_3e3e00;
        case 0x3e3e0cu: goto label_3e3e0c;
        case 0x3e3e24u: goto label_3e3e24;
        case 0x3e3e38u: goto label_3e3e38;
        case 0x3e3e4cu: goto label_3e3e4c;
        case 0x3e3e60u: goto label_3e3e60;
        case 0x3e3e74u: goto label_3e3e74;
        case 0x3e3e80u: goto label_3e3e80;
        case 0x3e3e94u: goto label_3e3e94;
        case 0x3e3eacu: goto label_3e3eac;
        case 0x3e3ec0u: goto label_3e3ec0;
        case 0x3e3ed4u: goto label_3e3ed4;
        case 0x3e3ef8u: goto label_3e3ef8;
        case 0x3e3f08u: goto label_3e3f08;
        case 0x3e3f30u: goto label_3e3f30;
        case 0x3e3f38u: goto label_3e3f38;
        case 0x3e3f48u: goto label_3e3f48;
        case 0x3e3f54u: goto label_3e3f54;
        case 0x3e3f78u: goto label_3e3f78;
        case 0x3e3f84u: goto label_3e3f84;
        case 0x3e3fa8u: goto label_3e3fa8;
        case 0x3e3fb4u: goto label_3e3fb4;
        case 0x3e3fe0u: goto label_3e3fe0;
        case 0x3e3fecu: goto label_3e3fec;
        case 0x3e400cu: goto label_3e400c;
        case 0x3e4024u: goto label_3e4024;
        default: break;
    }

    ctx->pc = 0x3e3aa8u;

    // 0x3e3aa8: 0x27bdfd60  addiu       $sp, $sp, -0x2A0
    ctx->pc = 0x3e3aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966624));
    // 0x3e3aac: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3e3aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3e3ab0: 0x7fb00290  sq          $s0, 0x290($sp)
    ctx->pc = 0x3e3ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 16));
    // 0x3e3ab4: 0x7fb10280  sq          $s1, 0x280($sp)
    ctx->pc = 0x3e3ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 17));
    // 0x3e3ab8: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3e3ab8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3e3abc: 0x7fb20270  sq          $s2, 0x270($sp)
    ctx->pc = 0x3e3abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 18));
    // 0x3e3ac0: 0x24511188  addiu       $s1, $v0, 0x1188
    ctx->pc = 0x3e3ac0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4488));
    // 0x3e3ac4: 0x7fb30260  sq          $s3, 0x260($sp)
    ctx->pc = 0x3e3ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 19));
    // 0x3e3ac8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3e3ac8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3acc: 0x7fb40250  sq          $s4, 0x250($sp)
    ctx->pc = 0x3e3accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 20));
    // 0x3e3ad0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3e3ad0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3ad4: 0x7fb50240  sq          $s5, 0x240($sp)
    ctx->pc = 0x3e3ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 21));
    // 0x3e3ad8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3e3ad8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3adc: 0x7fb60230  sq          $s6, 0x230($sp)
    ctx->pc = 0x3e3adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 22));
    // 0x3e3ae0: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x3e3ae0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3ae4: 0x7fb70220  sq          $s7, 0x220($sp)
    ctx->pc = 0x3e3ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 23));
    // 0x3e3ae8: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x3e3ae8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3aec: 0x7fbe0210  sq          $fp, 0x210($sp)
    ctx->pc = 0x3e3aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 30));
    // 0x3e3af0: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x3e3af0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3af4: 0xffbf0200  sd          $ra, 0x200($sp)
    ctx->pc = 0x3e3af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 31));
    // 0x3e3af8: 0x26141190  addiu       $s4, $s0, 0x1190
    ctx->pc = 0x3e3af8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 4496));
    // 0x3e3afc: 0xafa401f0  sw          $a0, 0x1F0($sp)
    ctx->pc = 0x3e3afcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 4));
    // 0x3e3b00: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3B00u;
    SET_GPR_U32(ctx, 31, 0x3E3B08u);
    ctx->pc = 0x3E3B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3B00u;
    // 0x3e3b04: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3B00u, 0x3E3B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3B08u;
label_3e3b08:
    // 0x3e3b08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e3b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3b0c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3e3b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3b10: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x3e3b10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3e3b14: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3E3B14u;
    SET_GPR_U32(ctx, 31, 0x3E3B1Cu);
    ctx->pc = 0x3E3B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3B14u;
    // 0x3e3b18: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3E3B14u, 0x3E3B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3B1Cu;
label_3e3b1c:
    // 0x3e3b1c: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x3e3b1cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e3b20: 0x1060005e  beqz        $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x3E3B20u;
    {
        const bool branch_taken_0x3e3b20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E3B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3B20u;
        // 0x3e3b24: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3b20) {
            ctx->pc = 0x3E3C9Cu;
            goto label_3e3c9c;
        }
    }
    ctx->pc = 0x3E3B28u;
    // 0x3e3b28: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x3e3b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x3e3b2c: 0x26500064  addiu       $s0, $s2, 0x64
    ctx->pc = 0x3e3b2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 100));
    // 0x3e3b30: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3B30u;
    SET_GPR_U32(ctx, 31, 0x3E3B38u);
    ctx->pc = 0x3E3B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3B30u;
    // 0x3e3b34: 0x3c110010  lui         $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)16 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3B30u, 0x3E3B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3B38u;
label_3e3b38:
    // 0x3e3b38: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x3e3b38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3e3b3c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3e3b3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3b40: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3e3b40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3b44: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3E3B44u;
    SET_GPR_U32(ctx, 31, 0x3E3B4Cu);
    ctx->pc = 0x3E3B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3B44u;
    // 0x3e3b48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3E3B44u, 0x3E3B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3B4Cu;
label_3e3b4c:
    // 0x3e3b4c: 0xafb001f4  sw          $s0, 0x1F4($sp)
    ctx->pc = 0x3e3b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 16));
    // 0x3e3b50: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e3b50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e3b54: 0x24a51198  addiu       $a1, $a1, 0x1198
    ctx->pc = 0x3e3b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4504));
    // 0x3e3b58: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3B58u;
    SET_GPR_U32(ctx, 31, 0x3E3B60u);
    ctx->pc = 0x3E3B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3B58u;
    // 0x3e3b5c: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3B58u, 0x3E3B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3B60u;
label_3e3b60:
    // 0x3e3b60: 0x26450014  addiu       $a1, $s2, 0x14
    ctx->pc = 0x3e3b60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x3e3b64: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x3e3b64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x3e3b68: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3e3b68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3b6c: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3E3B6Cu;
    SET_GPR_U32(ctx, 31, 0x3E3B74u);
    ctx->pc = 0x3E3B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3B6Cu;
    // 0x3e3b70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3E3B6Cu, 0x3E3B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3B74u;
label_3e3b74:
    // 0x3e3b74: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x3e3b74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x3e3b78: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e3b78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e3b7c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3B7Cu;
    SET_GPR_U32(ctx, 31, 0x3E3B84u);
    ctx->pc = 0x3E3B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3B7Cu;
    // 0x3e3b80: 0x24a511a0  addiu       $a1, $a1, 0x11A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3B7Cu, 0x3E3B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3B84u;
label_3e3b84:
    // 0x3e3b84: 0x26450040  addiu       $a1, $s2, 0x40
    ctx->pc = 0x3e3b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x3e3b88: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3e3b88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3e3b8c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3e3b8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3b90: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3E3B90u;
    SET_GPR_U32(ctx, 31, 0x3E3B98u);
    ctx->pc = 0x3E3B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3B90u;
    // 0x3e3b94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3E3B90u, 0x3E3B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3B98u;
label_3e3b98:
    // 0x3e3b98: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x3e3b98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x3e3b9c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e3b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e3ba0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3BA0u;
    SET_GPR_U32(ctx, 31, 0x3E3BA8u);
    ctx->pc = 0x3E3BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3BA0u;
    // 0x3e3ba4: 0x24a511a8  addiu       $a1, $a1, 0x11A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3BA0u, 0x3E3BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3BA8u;
label_3e3ba8:
    // 0x3e3ba8: 0x26450038  addiu       $a1, $s2, 0x38
    ctx->pc = 0x3e3ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 56));
    // 0x3e3bac: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x3e3bacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x3e3bb0: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3e3bb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3bb4: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3E3BB4u;
    SET_GPR_U32(ctx, 31, 0x3E3BBCu);
    ctx->pc = 0x3E3BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3BB4u;
    // 0x3e3bb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3E3BB4u, 0x3E3BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3BBCu;
label_3e3bbc:
    // 0x3e3bbc: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x3e3bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x3e3bc0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e3bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e3bc4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3BC4u;
    SET_GPR_U32(ctx, 31, 0x3E3BCCu);
    ctx->pc = 0x3E3BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3BC4u;
    // 0x3e3bc8: 0x24a511b0  addiu       $a1, $a1, 0x11B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3BC4u, 0x3E3BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3BCCu;
label_3e3bcc:
    // 0x3e3bcc: 0x26450050  addiu       $a1, $s2, 0x50
    ctx->pc = 0x3e3bccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
    // 0x3e3bd0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3e3bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3e3bd4: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3e3bd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3bd8: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3E3BD8u;
    SET_GPR_U32(ctx, 31, 0x3E3BE0u);
    ctx->pc = 0x3E3BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3BD8u;
    // 0x3e3bdc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3E3BD8u, 0x3E3BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3BE0u;
label_3e3be0:
    // 0x3e3be0: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x3e3be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x3e3be4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3BE4u;
    SET_GPR_U32(ctx, 31, 0x3E3BECu);
    ctx->pc = 0x3E3BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3BE4u;
    // 0x3e3be8: 0x262511b8  addiu       $a1, $s1, 0x11B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3BE4u, 0x3E3BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3BECu;
label_3e3bec:
    // 0x3e3bec: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3e3becu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3bf0: 0x24060084  addiu       $a2, $zero, 0x84
    ctx->pc = 0x3e3bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x3e3bf4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3e3bf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3bf8: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3E3BF8u;
    SET_GPR_U32(ctx, 31, 0x3E3C00u);
    ctx->pc = 0x3E3BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3BF8u;
    // 0x3e3bfc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3E3BF8u, 0x3E3C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3C00u;
label_3e3c00:
    // 0x3e3c00: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x3e3c00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x3e3c04: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e3c04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e3c08: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3C08u;
    SET_GPR_U32(ctx, 31, 0x3E3C10u);
    ctx->pc = 0x3E3C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3C08u;
    // 0x3e3c0c: 0x24a511c0  addiu       $a1, $a1, 0x11C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3C08u, 0x3E3C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3C10u;
label_3e3c10:
    // 0x3e3c10: 0x8e4500e8  lw          $a1, 0xE8($s2)
    ctx->pc = 0x3e3c10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 232)));
    // 0x3e3c14: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3E3C14u;
    SET_GPR_U32(ctx, 31, 0x3E3C1Cu);
    ctx->pc = 0x3E3C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3C14u;
    // 0x3e3c18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3E3C14u, 0x3E3C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3C1Cu;
label_3e3c1c:
    // 0x3e3c1c: 0xae4200e8  sw          $v0, 0xE8($s2)
    ctx->pc = 0x3e3c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 232), GPR_U32(ctx, 2));
    // 0x3e3c20: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e3c20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e3c24: 0x24a511c8  addiu       $a1, $a1, 0x11C8
    ctx->pc = 0x3e3c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4552));
    // 0x3e3c28: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3C28u;
    SET_GPR_U32(ctx, 31, 0x3E3C30u);
    ctx->pc = 0x3E3C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3C28u;
    // 0x3e3c2c: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3C28u, 0x3E3C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3C30u;
label_3e3c30:
    // 0x3e3c30: 0x8e4500ec  lw          $a1, 0xEC($s2)
    ctx->pc = 0x3e3c30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 236)));
    // 0x3e3c34: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3E3C34u;
    SET_GPR_U32(ctx, 31, 0x3E3C3Cu);
    ctx->pc = 0x3E3C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3C34u;
    // 0x3e3c38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3E3C34u, 0x3E3C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3C3Cu;
label_3e3c3c:
    // 0x3e3c3c: 0xae4200ec  sw          $v0, 0xEC($s2)
    ctx->pc = 0x3e3c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 236), GPR_U32(ctx, 2));
    // 0x3e3c40: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e3c40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e3c44: 0x24a511d0  addiu       $a1, $a1, 0x11D0
    ctx->pc = 0x3e3c44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4560));
    // 0x3e3c48: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3C48u;
    SET_GPR_U32(ctx, 31, 0x3E3C50u);
    ctx->pc = 0x3E3C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3C48u;
    // 0x3e3c4c: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3C48u, 0x3E3C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3C50u;
label_3e3c50:
    // 0x3e3c50: 0x8e4500f0  lw          $a1, 0xF0($s2)
    ctx->pc = 0x3e3c50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 240)));
    // 0x3e3c54: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3E3C54u;
    SET_GPR_U32(ctx, 31, 0x3E3C5Cu);
    ctx->pc = 0x3E3C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3C54u;
    // 0x3e3c58: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3E3C54u, 0x3E3C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3C5Cu;
label_3e3c5c:
    // 0x3e3c5c: 0xae4200f0  sw          $v0, 0xF0($s2)
    ctx->pc = 0x3e3c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 240), GPR_U32(ctx, 2));
    // 0x3e3c60: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e3c60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e3c64: 0x24a511d8  addiu       $a1, $a1, 0x11D8
    ctx->pc = 0x3e3c64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4568));
    // 0x3e3c68: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3C68u;
    SET_GPR_U32(ctx, 31, 0x3E3C70u);
    ctx->pc = 0x3E3C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3C68u;
    // 0x3e3c6c: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3C68u, 0x3E3C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3C70u;
label_3e3c70:
    // 0x3e3c70: 0x8e4500f4  lw          $a1, 0xF4($s2)
    ctx->pc = 0x3e3c70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 244)));
    // 0x3e3c74: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3E3C74u;
    SET_GPR_U32(ctx, 31, 0x3E3C7Cu);
    ctx->pc = 0x3E3C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3C74u;
    // 0x3e3c78: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3E3C74u, 0x3E3C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3C7Cu;
label_3e3c7c:
    // 0x3e3c7c: 0xae4200f4  sw          $v0, 0xF4($s2)
    ctx->pc = 0x3e3c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 244), GPR_U32(ctx, 2));
    // 0x3e3c80: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3e3c80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3e3c84: 0x245011e0  addiu       $s0, $v0, 0x11E0
    ctx->pc = 0x3e3c84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4576));
    // 0x3e3c88: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x3e3c88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x3e3c8c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3C8Cu;
    SET_GPR_U32(ctx, 31, 0x3E3C94u);
    ctx->pc = 0x3E3C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3C8Cu;
    // 0x3e3c90: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3C8Cu, 0x3E3C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3C94u;
label_3e3c94:
    // 0x3e3c94: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E3C94u;
    {
        const bool branch_taken_0x3e3c94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E3C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3C94u;
        // 0x3e3c98: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3c94) {
            ctx->pc = 0x3E3CA4u;
            goto label_3e3ca4;
        }
    }
    ctx->pc = 0x3E3C9Cu;
label_3e3c9c:
    // 0x3e3c9c: 0x100000e2  b           . + 4 + (0xE2 << 2)
    ctx->pc = 0x3E3C9Cu;
    {
        const bool branch_taken_0x3e3c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E3CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3C9Cu;
        // 0x3e3ca0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3c9c) {
            ctx->pc = 0x3E4028u;
            goto label_3e4028;
        }
    }
    ctx->pc = 0x3E3CA4u;
label_3e3ca4:
    // 0x3e3ca4: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x3e3ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x3e3ca8: 0x245111e8  addiu       $s1, $v0, 0x11E8
    ctx->pc = 0x3e3ca8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4584));
    // 0x3e3cac: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3CACu;
    SET_GPR_U32(ctx, 31, 0x3E3CB4u);
    ctx->pc = 0x3E3CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3CACu;
    // 0x3e3cb0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3CACu, 0x3E3CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3CB4u;
label_3e3cb4:
    // 0x3e3cb4: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3E3CB4u;
    {
        const bool branch_taken_0x3e3cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E3CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3CB4u;
        // 0x3e3cb8: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3cb4) {
            ctx->pc = 0x3E3C9Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e3c9c;
        }
    }
    ctx->pc = 0x3E3CBCu;
    // 0x3e3cbc: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x3e3cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x3e3cc0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3CC0u;
    SET_GPR_U32(ctx, 31, 0x3E3CC8u);
    ctx->pc = 0x3E3CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3CC0u;
    // 0x3e3cc4: 0x24a511f0  addiu       $a1, $a1, 0x11F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3CC0u, 0x3E3CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3CC8u;
label_3e3cc8:
    // 0x3e3cc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e3cc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3ccc: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3E3CCCu;
    SET_GPR_U32(ctx, 31, 0x3E3CD4u);
    ctx->pc = 0x3E3CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3CCCu;
    // 0x3e3cd0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3E3CCCu, 0x3E3CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3CD4u;
label_3e3cd4:
    // 0x3e3cd4: 0xae4200f8  sw          $v0, 0xF8($s2)
    ctx->pc = 0x3e3cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 248), GPR_U32(ctx, 2));
    // 0x3e3cd8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e3cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e3cdc: 0x24a511f8  addiu       $a1, $a1, 0x11F8
    ctx->pc = 0x3e3cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4600));
    // 0x3e3ce0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3CE0u;
    SET_GPR_U32(ctx, 31, 0x3E3CE8u);
    ctx->pc = 0x3E3CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3CE0u;
    // 0x3e3ce4: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3CE0u, 0x3E3CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3CE8u;
label_3e3ce8:
    // 0x3e3ce8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e3ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3cec: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3E3CECu;
    SET_GPR_U32(ctx, 31, 0x3E3CF4u);
    ctx->pc = 0x3E3CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3CECu;
    // 0x3e3cf0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3E3CECu, 0x3E3CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3CF4u;
label_3e3cf4:
    // 0x3e3cf4: 0xae4200fc  sw          $v0, 0xFC($s2)
    ctx->pc = 0x3e3cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 252), GPR_U32(ctx, 2));
    // 0x3e3cf8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3e3cf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3cfc: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3CFCu;
    SET_GPR_U32(ctx, 31, 0x3E3D04u);
    ctx->pc = 0x3E3D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3CFCu;
    // 0x3e3d00: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3CFCu, 0x3E3D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3D04u;
label_3e3d04:
    // 0x3e3d04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e3d04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3d08: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3E3D08u;
    SET_GPR_U32(ctx, 31, 0x3E3D10u);
    ctx->pc = 0x3E3D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3D08u;
    // 0x3e3d0c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3E3D08u, 0x3E3D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3D10u;
label_3e3d10:
    // 0x3e3d10: 0xae420100  sw          $v0, 0x100($s2)
    ctx->pc = 0x3e3d10u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 256), GPR_U32(ctx, 2));
    // 0x3e3d14: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e3d14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e3d18: 0x24a51200  addiu       $a1, $a1, 0x1200
    ctx->pc = 0x3e3d18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4608));
    // 0x3e3d1c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3D1Cu;
    SET_GPR_U32(ctx, 31, 0x3E3D24u);
    ctx->pc = 0x3E3D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3D1Cu;
    // 0x3e3d20: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3D1Cu, 0x3E3D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3D24u;
label_3e3d24:
    // 0x3e3d24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e3d24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3d28: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3E3D28u;
    SET_GPR_U32(ctx, 31, 0x3E3D30u);
    ctx->pc = 0x3E3D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3D28u;
    // 0x3e3d2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3E3D28u, 0x3E3D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3D30u;
label_3e3d30:
    // 0x3e3d30: 0xae420104  sw          $v0, 0x104($s2)
    ctx->pc = 0x3e3d30u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 260), GPR_U32(ctx, 2));
    // 0x3e3d34: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e3d34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e3d38: 0x24a51208  addiu       $a1, $a1, 0x1208
    ctx->pc = 0x3e3d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4616));
    // 0x3e3d3c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3D3Cu;
    SET_GPR_U32(ctx, 31, 0x3E3D44u);
    ctx->pc = 0x3E3D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3D3Cu;
    // 0x3e3d40: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3D3Cu, 0x3E3D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3D44u;
label_3e3d44:
    // 0x3e3d44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e3d44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3d48: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3E3D48u;
    SET_GPR_U32(ctx, 31, 0x3E3D50u);
    ctx->pc = 0x3E3D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3D48u;
    // 0x3e3d4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3E3D48u, 0x3E3D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3D50u;
label_3e3d50:
    // 0x3e3d50: 0xae42010c  sw          $v0, 0x10C($s2)
    ctx->pc = 0x3e3d50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 268), GPR_U32(ctx, 2));
    // 0x3e3d54: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e3d54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e3d58: 0x24a51210  addiu       $a1, $a1, 0x1210
    ctx->pc = 0x3e3d58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4624));
    // 0x3e3d5c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3D5Cu;
    SET_GPR_U32(ctx, 31, 0x3E3D64u);
    ctx->pc = 0x3E3D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3D5Cu;
    // 0x3e3d60: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3D5Cu, 0x3E3D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3D64u;
label_3e3d64:
    // 0x3e3d64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e3d64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3d68: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3E3D68u;
    SET_GPR_U32(ctx, 31, 0x3E3D70u);
    ctx->pc = 0x3E3D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3D68u;
    // 0x3e3d6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3E3D68u, 0x3E3D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3D70u;
label_3e3d70:
    // 0x3e3d70: 0xae420108  sw          $v0, 0x108($s2)
    ctx->pc = 0x3e3d70u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 264), GPR_U32(ctx, 2));
    // 0x3e3d74: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e3d74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e3d78: 0x24a51218  addiu       $a1, $a1, 0x1218
    ctx->pc = 0x3e3d78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4632));
    // 0x3e3d7c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3D7Cu;
    SET_GPR_U32(ctx, 31, 0x3E3D84u);
    ctx->pc = 0x3E3D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3D7Cu;
    // 0x3e3d80: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3D7Cu, 0x3E3D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3D84u;
label_3e3d84:
    // 0x3e3d84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e3d84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3d88: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3E3D88u;
    SET_GPR_U32(ctx, 31, 0x3E3D90u);
    ctx->pc = 0x3E3D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3D88u;
    // 0x3e3d8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3E3D88u, 0x3E3D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3D90u;
label_3e3d90:
    // 0x3e3d90: 0xae420114  sw          $v0, 0x114($s2)
    ctx->pc = 0x3e3d90u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 276), GPR_U32(ctx, 2));
    // 0x3e3d94: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e3d94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e3d98: 0x24a51220  addiu       $a1, $a1, 0x1220
    ctx->pc = 0x3e3d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4640));
    // 0x3e3d9c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3D9Cu;
    SET_GPR_U32(ctx, 31, 0x3E3DA4u);
    ctx->pc = 0x3E3DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3D9Cu;
    // 0x3e3da0: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3D9Cu, 0x3E3DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3DA4u;
label_3e3da4:
    // 0x3e3da4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e3da4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3da8: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3E3DA8u;
    SET_GPR_U32(ctx, 31, 0x3E3DB0u);
    ctx->pc = 0x3E3DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3DA8u;
    // 0x3e3dac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3E3DA8u, 0x3E3DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3DB0u;
label_3e3db0:
    // 0x3e3db0: 0xae420110  sw          $v0, 0x110($s2)
    ctx->pc = 0x3e3db0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 272), GPR_U32(ctx, 2));
    // 0x3e3db4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e3db4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e3db8: 0x24a51228  addiu       $a1, $a1, 0x1228
    ctx->pc = 0x3e3db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4648));
    // 0x3e3dbc: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3DBCu;
    SET_GPR_U32(ctx, 31, 0x3E3DC4u);
    ctx->pc = 0x3E3DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3DBCu;
    // 0x3e3dc0: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3DBCu, 0x3E3DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3DC4u;
label_3e3dc4:
    // 0x3e3dc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e3dc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3dc8: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3E3DC8u;
    SET_GPR_U32(ctx, 31, 0x3E3DD0u);
    ctx->pc = 0x3E3DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3DC8u;
    // 0x3e3dcc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3E3DC8u, 0x3E3DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3DD0u;
label_3e3dd0:
    // 0x3e3dd0: 0xae42011c  sw          $v0, 0x11C($s2)
    ctx->pc = 0x3e3dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 284), GPR_U32(ctx, 2));
    // 0x3e3dd4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e3dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e3dd8: 0x24a51230  addiu       $a1, $a1, 0x1230
    ctx->pc = 0x3e3dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4656));
    // 0x3e3ddc: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3DDCu;
    SET_GPR_U32(ctx, 31, 0x3E3DE4u);
    ctx->pc = 0x3E3DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3DDCu;
    // 0x3e3de0: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3DDCu, 0x3E3DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3DE4u;
label_3e3de4:
    // 0x3e3de4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e3de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3de8: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3E3DE8u;
    SET_GPR_U32(ctx, 31, 0x3E3DF0u);
    ctx->pc = 0x3E3DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3DE8u;
    // 0x3e3dec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3E3DE8u, 0x3E3DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3DF0u;
label_3e3df0:
    // 0x3e3df0: 0xae420120  sw          $v0, 0x120($s2)
    ctx->pc = 0x3e3df0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 288), GPR_U32(ctx, 2));
    // 0x3e3df4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3e3df4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3df8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3DF8u;
    SET_GPR_U32(ctx, 31, 0x3E3E00u);
    ctx->pc = 0x3E3DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3DF8u;
    // 0x3e3dfc: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3DF8u, 0x3E3E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3E00u;
label_3e3e00:
    // 0x3e3e00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e3e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3e04: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3E3E04u;
    SET_GPR_U32(ctx, 31, 0x3E3E0Cu);
    ctx->pc = 0x3E3E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3E04u;
    // 0x3e3e08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3E3E04u, 0x3E3E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3E0Cu;
label_3e3e0c:
    // 0x3e3e0c: 0xae420118  sw          $v0, 0x118($s2)
    ctx->pc = 0x3e3e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 280), GPR_U32(ctx, 2));
    // 0x3e3e10: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3e3e10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3e3e14: 0x24501240  addiu       $s0, $v0, 0x1240
    ctx->pc = 0x3e3e14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4672));
    // 0x3e3e18: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x3e3e18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x3e3e1c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3E1Cu;
    SET_GPR_U32(ctx, 31, 0x3E3E24u);
    ctx->pc = 0x3E3E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3E1Cu;
    // 0x3e3e20: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3E1Cu, 0x3E3E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3E24u;
label_3e3e24:
    // 0x3e3e24: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3E3E24u;
    {
        const bool branch_taken_0x3e3e24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E3E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3E24u;
        // 0x3e3e28: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3e24) {
            ctx->pc = 0x3E3E50u;
            goto label_3e3e50;
        }
    }
    ctx->pc = 0x3E3E2Cu;
    // 0x3e3e2c: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x3e3e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x3e3e30: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3E30u;
    SET_GPR_U32(ctx, 31, 0x3E3E38u);
    ctx->pc = 0x3E3E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3E30u;
    // 0x3e3e34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3E30u, 0x3E3E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3E38u;
label_3e3e38:
    // 0x3e3e38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e3e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3e3c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3e3e3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3e40: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x3e3e40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3e44: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3E3E44u;
    SET_GPR_U32(ctx, 31, 0x3E3E4Cu);
    ctx->pc = 0x3E3E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3E44u;
    // 0x3e3e48: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3E3E44u, 0x3E3E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3E4Cu;
label_3e3e4c:
    // 0x3e3e4c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3e3e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_3e3e50:
    // 0x3e3e50: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x3e3e50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x3e3e54: 0x24501248  addiu       $s0, $v0, 0x1248
    ctx->pc = 0x3e3e54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4680));
    // 0x3e3e58: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3E58u;
    SET_GPR_U32(ctx, 31, 0x3E3E60u);
    ctx->pc = 0x3E3E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3E58u;
    // 0x3e3e5c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3E58u, 0x3E3E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3E60u;
label_3e3e60:
    // 0x3e3e60: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x3E3E60u;
    {
        const bool branch_taken_0x3e3e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e3e60) {
            ctx->pc = 0x3E3E64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E3E60u;
            // 0x3e3e64: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E3E88u;
            goto label_3e3e88;
        }
    }
    ctx->pc = 0x3E3E68u;
    // 0x3e3e68: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x3e3e68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x3e3e6c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3E6Cu;
    SET_GPR_U32(ctx, 31, 0x3E3E74u);
    ctx->pc = 0x3E3E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3E6Cu;
    // 0x3e3e70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3E6Cu, 0x3E3E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3E74u;
label_3e3e74:
    // 0x3e3e74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e3e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3e78: 0xc0f7956  jal         func_3DE558
    ctx->pc = 0x3E3E78u;
    SET_GPR_U32(ctx, 31, 0x3E3E80u);
    ctx->pc = 0x3E3E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3E78u;
    // 0x3e3e7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE558u, 0x3E3E78u, 0x3E3E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3E80u;
label_3e3e80:
    // 0x3e3e80: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x3e3e80u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
    // 0x3e3e84: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e3e84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3e3e88:
    // 0x3e3e88: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x3e3e88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x3e3e8c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3E8Cu;
    SET_GPR_U32(ctx, 31, 0x3E3E94u);
    ctx->pc = 0x3E3E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3E8Cu;
    // 0x3e3e90: 0x24a51258  addiu       $a1, $a1, 0x1258 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3E8Cu, 0x3E3E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3E94u;
label_3e3e94:
    // 0x3e3e94: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x3E3E94u;
    {
        const bool branch_taken_0x3e3e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E3E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3E94u;
        // 0x3e3e98: 0x26440174  addiu       $a0, $s2, 0x174 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 372));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3e94) {
            ctx->pc = 0x3E3FCCu;
            goto label_3e3fcc;
        }
    }
    ctx->pc = 0x3E3E9Cu;
    // 0x3e3e9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e3e9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3ea0: 0x24060914  addiu       $a2, $zero, 0x914
    ctx->pc = 0x3e3ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2324));
    // 0x3e3ea4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3E3EA4u;
    SET_GPR_U32(ctx, 31, 0x3E3EACu);
    ctx->pc = 0x3E3EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3EA4u;
    // 0x3e3ea8: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3E3EA4u, 0x3E3EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3EACu;
label_3e3eac:
    // 0x3e3eac: 0x265701c4  addiu       $s7, $s2, 0x1C4
    ctx->pc = 0x3e3eacu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 452));
    // 0x3e3eb0: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x3e3eb0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3e3eb4: 0x265601a0  addiu       $s6, $s2, 0x1A0
    ctx->pc = 0x3e3eb4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 416));
    // 0x3e3eb8: 0x2655017c  addiu       $s5, $s2, 0x17C
    ctx->pc = 0x3e3eb8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 380));
    // 0x3e3ebc: 0x26540178  addiu       $s4, $s2, 0x178
    ctx->pc = 0x3e3ebcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 376));
label_3e3ec0:
    // 0x3e3ec0: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x3e3ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x3e3ec4: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3e3ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3e3ec8: 0x24451268  addiu       $a1, $v0, 0x1268
    ctx->pc = 0x3e3ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4712));
    // 0x3e3ecc: 0xc0f72ce  jal         func_3DCB38
    ctx->pc = 0x3E3ECCu;
    SET_GPR_U32(ctx, 31, 0x3E3ED4u);
    ctx->pc = 0x3E3ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3ECCu;
    // 0x3e3ed0: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCB38u, 0x3E3ECCu, 0x3E3ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3ED4u;
label_3e3ed4:
    // 0x3e3ed4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3e3ed4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3ed8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3e3ed8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3edc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e3edcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3ee0: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x3e3ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x3e3ee4: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3e3ee4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3e3ee8: 0x24e71190  addiu       $a3, $a3, 0x1190
    ctx->pc = 0x3e3ee8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4496));
    // 0x3e3eec: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3e3eecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3ef0: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E3EF0u;
    SET_GPR_U32(ctx, 31, 0x3E3EF8u);
    ctx->pc = 0x3E3EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3EF0u;
    // 0x3e3ef4: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E3EF0u, 0x3E3EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3EF8u;
label_3e3ef8:
    // 0x3e3ef8: 0x58400035  blezl       $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x3E3EF8u;
    {
        const bool branch_taken_0x3e3ef8 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x3e3ef8) {
            ctx->pc = 0x3E3EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E3EF8u;
            // 0x3e3efc: 0xae400060  sw          $zero, 0x60($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E3FD0u;
            goto label_3e3fd0;
        }
    }
    ctx->pc = 0x3E3F00u;
    // 0x3e3f00: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3E3F00u;
    SET_GPR_U32(ctx, 31, 0x3E3F08u);
    ctx->pc = 0x3E3F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3F00u;
    // 0x3e3f04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3E3F00u, 0x3E3F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3F08u;
label_3e3f08:
    // 0x3e3f08: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3e3f08u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3e3f0c: 0x24e71190  addiu       $a3, $a3, 0x1190
    ctx->pc = 0x3e3f0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4496));
    // 0x3e3f10: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x3e3f10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e3f14: 0x2409002c  addiu       $t1, $zero, 0x2C
    ctx->pc = 0x3e3f14u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x3e3f18: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3e3f18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3f1c: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x3e3f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x3e3f20: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x3e3f20u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x3e3f24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e3f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3f28: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E3F28u;
    SET_GPR_U32(ctx, 31, 0x3E3F30u);
    ctx->pc = 0x3E3F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3F28u;
    // 0x3e3f2c: 0x26940074  addiu       $s4, $s4, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E3F28u, 0x3E3F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3F30u;
label_3e3f30:
    // 0x3e3f30: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x3E3F30u;
    SET_GPR_U32(ctx, 31, 0x3E3F38u);
    ctx->pc = 0x3E3F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3F30u;
    // 0x3e3f34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3E3F30u, 0x3E3F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3F38u;
label_3e3f38:
    // 0x3e3f38: 0x8fa401f0  lw          $a0, 0x1F0($sp)
    ctx->pc = 0x3e3f38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x3e3f3c: 0x27a60120  addiu       $a2, $sp, 0x120
    ctx->pc = 0x3e3f3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x3e3f40: 0xc0f99e8  jal         func_3E67A0
    ctx->pc = 0x3E3F40u;
    SET_GPR_U32(ctx, 31, 0x3E3F48u);
    ctx->pc = 0x3E3F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3F40u;
    // 0x3e3f44: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E67A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E67A0u, 0x3E3F40u, 0x3E3F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3F48u;
label_3e3f48:
    // 0x3e3f48: 0x27a5013c  addiu       $a1, $sp, 0x13C
    ctx->pc = 0x3e3f48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 316));
    // 0x3e3f4c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x3E3F4Cu;
    SET_GPR_U32(ctx, 31, 0x3E3F54u);
    ctx->pc = 0x3E3F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3F4Cu;
    // 0x3e3f50: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x3E3F4Cu, 0x3E3F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3F54u;
label_3e3f54:
    // 0x3e3f54: 0x26b50074  addiu       $s5, $s5, 0x74
    ctx->pc = 0x3e3f54u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 116));
    // 0x3e3f58: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x3e3f58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x3e3f5c: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3e3f5cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3e3f60: 0x24e71190  addiu       $a3, $a3, 0x1190
    ctx->pc = 0x3e3f60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4496));
    // 0x3e3f64: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x3e3f64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3e3f68: 0x2409002c  addiu       $t1, $zero, 0x2C
    ctx->pc = 0x3e3f68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x3e3f6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e3f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3f70: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E3F70u;
    SET_GPR_U32(ctx, 31, 0x3E3F78u);
    ctx->pc = 0x3E3F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3F70u;
    // 0x3e3f74: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E3F70u, 0x3E3F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3F78u;
label_3e3f78:
    // 0x3e3f78: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3e3f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3f7c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x3E3F7Cu;
    SET_GPR_U32(ctx, 31, 0x3E3F84u);
    ctx->pc = 0x3E3F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3F7Cu;
    // 0x3e3f80: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x3E3F7Cu, 0x3E3F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3F84u;
label_3e3f84:
    // 0x3e3f84: 0x26d60074  addiu       $s6, $s6, 0x74
    ctx->pc = 0x3e3f84u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 116));
    // 0x3e3f88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e3f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3f8c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3e3f8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3f90: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x3e3f90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x3e3f94: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3e3f94u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3e3f98: 0x24e71190  addiu       $a3, $a3, 0x1190
    ctx->pc = 0x3e3f98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4496));
    // 0x3e3f9c: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x3e3f9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3e3fa0: 0xc0f7b0c  jal         func_3DEC30
    ctx->pc = 0x3E3FA0u;
    SET_GPR_U32(ctx, 31, 0x3E3FA8u);
    ctx->pc = 0x3E3FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3FA0u;
    // 0x3e3fa4: 0x2409002c  addiu       $t1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3E3FA0u, 0x3E3FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3FA8u;
label_3e3fa8:
    // 0x3e3fa8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3e3fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3fac: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x3E3FACu;
    SET_GPR_U32(ctx, 31, 0x3E3FB4u);
    ctx->pc = 0x3E3FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3FACu;
    // 0x3e3fb0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x3E3FACu, 0x3E3FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3FB4u;
label_3e3fb4:
    // 0x3e3fb4: 0x26f70074  addiu       $s7, $s7, 0x74
    ctx->pc = 0x3e3fb4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 116));
    // 0x3e3fb8: 0x27c30001  addiu       $v1, $fp, 0x1
    ctx->pc = 0x3e3fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x3e3fbc: 0x60f02d  daddu       $fp, $v1, $zero
    ctx->pc = 0x3e3fbcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3fc0: 0x2bc20014  slti        $v0, $fp, 0x14
    ctx->pc = 0x3e3fc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x3e3fc4: 0x1440ffbe  bnez        $v0, . + 4 + (-0x42 << 2)
    ctx->pc = 0x3E3FC4u;
    {
        const bool branch_taken_0x3e3fc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E3FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3FC4u;
        // 0x3e3fc8: 0xae430174  sw          $v1, 0x174($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 372), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3fc4) {
            ctx->pc = 0x3E3EC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e3ec0;
        }
    }
    ctx->pc = 0x3E3FCCu;
label_3e3fcc:
    // 0x3e3fcc: 0xae400060  sw          $zero, 0x60($s2)
    ctx->pc = 0x3e3fccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 0));
label_3e3fd0:
    // 0x3e3fd0: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3e3fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3e3fd4: 0x24451278  addiu       $a1, $v0, 0x1278
    ctx->pc = 0x3e3fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4728));
    // 0x3e3fd8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E3FD8u;
    SET_GPR_U32(ctx, 31, 0x3E3FE0u);
    ctx->pc = 0x3E3FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3FD8u;
    // 0x3e3fdc: 0x8e640010  lw          $a0, 0x10($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E3FD8u, 0x3E3FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3FE0u;
label_3e3fe0:
    // 0x3e3fe0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e3fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3fe4: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3E3FE4u;
    SET_GPR_U32(ctx, 31, 0x3E3FECu);
    ctx->pc = 0x3E3FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3FE4u;
    // 0x3e3fe8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3E3FE4u, 0x3E3FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3FECu;
label_3e3fec:
    // 0x3e3fec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3e3fecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3ff0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3e3ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e3ff4: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x3E3FF4u;
    {
        const bool branch_taken_0x3e3ff4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3e3ff4) {
            ctx->pc = 0x3E3FF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E3FF4u;
            // 0x3e3ff8: 0xae430060  sw          $v1, 0x60($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E3FFCu;
            goto label_3e3ffc;
        }
    }
    ctx->pc = 0x3E3FFCu;
label_3e3ffc:
    // 0x3e3ffc: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x3e3ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x3e4000: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3e4000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3e4004: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E4004u;
    SET_GPR_U32(ctx, 31, 0x3E400Cu);
    ctx->pc = 0x3E4008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E4004u;
    // 0x3e4008: 0x244511b8  addiu       $a1, $v0, 0x11B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E4004u, 0x3E400Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E400Cu;
label_3e400c:
    // 0x3e400c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e400cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e4010: 0x8fa501f4  lw          $a1, 0x1F4($sp)
    ctx->pc = 0x3e4010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x3e4014: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3e4014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3e4018: 0x24060084  addiu       $a2, $zero, 0x84
    ctx->pc = 0x3e4018u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x3e401c: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3E401Cu;
    SET_GPR_U32(ctx, 31, 0x3E4024u);
    ctx->pc = 0x3E4020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E401Cu;
    // 0x3e4020: 0x24471190  addiu       $a3, $v0, 0x1190 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3E401Cu, 0x3E4024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E4024u;
label_3e4024:
    // 0x3e4024: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3e4024u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e4028:
    // 0x3e4028: 0x7bb00290  lq          $s0, 0x290($sp)
    ctx->pc = 0x3e4028u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x3e402c: 0x7bb10280  lq          $s1, 0x280($sp)
    ctx->pc = 0x3e402cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x3e4030: 0x7bb20270  lq          $s2, 0x270($sp)
    ctx->pc = 0x3e4030u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x3e4034: 0x7bb30260  lq          $s3, 0x260($sp)
    ctx->pc = 0x3e4034u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x3e4038: 0x7bb40250  lq          $s4, 0x250($sp)
    ctx->pc = 0x3e4038u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x3e403c: 0x7bb50240  lq          $s5, 0x240($sp)
    ctx->pc = 0x3e403cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x3e4040: 0x7bb60230  lq          $s6, 0x230($sp)
    ctx->pc = 0x3e4040u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x3e4044: 0x7bb70220  lq          $s7, 0x220($sp)
    ctx->pc = 0x3e4044u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x3e4048: 0x7bbe0210  lq          $fp, 0x210($sp)
    ctx->pc = 0x3e4048u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x3e404c: 0xdfbf0200  ld          $ra, 0x200($sp)
    ctx->pc = 0x3e404cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x3e4050: 0x3e00008  jr          $ra
    ctx->pc = 0x3E4050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E4054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E4050u;
        // 0x3e4054: 0x27bd02a0  addiu       $sp, $sp, 0x2A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E4050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E4058u;
}
