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

// Function: sub_003F6B78
// Address: 0x3f6b78 - 0x3f6d68
void sub_003F6B78_0x3f6b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F6B78_0x3f6b78");
#endif

    switch (ctx->pc) {
        case 0x3f6bd0u: goto label_3f6bd0;
        case 0x3f6bf8u: goto label_3f6bf8;
        case 0x3f6c10u: goto label_3f6c10;
        case 0x3f6c28u: goto label_3f6c28;
        case 0x3f6c40u: goto label_3f6c40;
        case 0x3f6c58u: goto label_3f6c58;
        case 0x3f6c70u: goto label_3f6c70;
        case 0x3f6c88u: goto label_3f6c88;
        case 0x3f6ca0u: goto label_3f6ca0;
        case 0x3f6cb8u: goto label_3f6cb8;
        case 0x3f6cd0u: goto label_3f6cd0;
        case 0x3f6ce8u: goto label_3f6ce8;
        case 0x3f6d00u: goto label_3f6d00;
        case 0x3f6d18u: goto label_3f6d18;
        case 0x3f6d30u: goto label_3f6d30;
        default: break;
    }

    ctx->pc = 0x3f6b78u;

    // 0x3f6b78: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x3f6b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x3f6b7c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x3f6b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x3f6b80: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x3f6b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x3f6b84: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3f6b84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6b88: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x3f6b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x3f6b8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f6b8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6b90: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x3f6b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x3f6b94: 0x3c052363  lui         $a1, 0x2363
    ctx->pc = 0x3f6b94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)9059 << 16));
    // 0x3f6b98: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x3f6b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x3f6b9c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3f6b9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6ba0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x3f6ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x3f6ba4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3f6ba4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6ba8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x3f6ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x3f6bac: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x3f6bacu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6bb0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x3f6bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x3f6bb4: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x3f6bb4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6bb8: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x3f6bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x3f6bbc: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x3f6bbcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6bc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f6bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f6bc4: 0x160b82d  daddu       $s7, $t3, $zero
    ctx->pc = 0x3f6bc4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6bc8: 0xc0fd9d8  jal         func_3F6760
    ctx->pc = 0x3F6BC8u;
    SET_GPR_U32(ctx, 31, 0x3F6BD0u);
    ctx->pc = 0x3F6BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6BC8u;
    // 0x3f6bcc: 0x34a57265  ori         $a1, $a1, 0x7265 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29285);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6760u, 0x3F6BC8u, 0x3F6BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6BD0u;
label_3f6bd0:
    // 0x3f6bd0: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x3f6bd0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6bd4: 0x17c00057  bnez        $fp, . + 4 + (0x57 << 2)
    ctx->pc = 0x3F6BD4u;
    {
        const bool branch_taken_0x3f6bd4 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F6BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6BD4u;
        // 0x3f6bd8: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6bd4) {
            ctx->pc = 0x3F6D34u;
            goto label_3f6d34;
        }
    }
    ctx->pc = 0x3F6BDCu;
    // 0x3f6bdc: 0x26100108  addiu       $s0, $s0, 0x108
    ctx->pc = 0x3f6bdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 264));
    // 0x3f6be0: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f6be0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f6be4: 0x24c61c48  addiu       $a2, $a2, 0x1C48
    ctx->pc = 0x3f6be4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7240));
    // 0x3f6be8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3f6be8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6bec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f6becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6bf0: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3F6BF0u;
    SET_GPR_U32(ctx, 31, 0x3F6BF8u);
    ctx->pc = 0x3F6BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6BF0u;
    // 0x3f6bf4: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3F6BF0u, 0x3F6BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6BF8u;
label_3f6bf8:
    // 0x3f6bf8: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f6bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f6bfc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3f6bfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6c00: 0x24c61c50  addiu       $a2, $a2, 0x1C50
    ctx->pc = 0x3f6c00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7248));
    // 0x3f6c04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f6c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6c08: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3F6C08u;
    SET_GPR_U32(ctx, 31, 0x3F6C10u);
    ctx->pc = 0x3F6C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6C08u;
    // 0x3f6c0c: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3F6C08u, 0x3F6C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6C10u;
label_3f6c10:
    // 0x3f6c10: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f6c10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f6c14: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3f6c14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6c18: 0x24c61c58  addiu       $a2, $a2, 0x1C58
    ctx->pc = 0x3f6c18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7256));
    // 0x3f6c1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f6c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6c20: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3F6C20u;
    SET_GPR_U32(ctx, 31, 0x3F6C28u);
    ctx->pc = 0x3F6C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6C20u;
    // 0x3f6c24: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3F6C20u, 0x3F6C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6C28u;
label_3f6c28:
    // 0x3f6c28: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f6c28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f6c2c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3f6c2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6c30: 0x24c61c60  addiu       $a2, $a2, 0x1C60
    ctx->pc = 0x3f6c30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7264));
    // 0x3f6c34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f6c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6c38: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3F6C38u;
    SET_GPR_U32(ctx, 31, 0x3F6C40u);
    ctx->pc = 0x3F6C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6C38u;
    // 0x3f6c3c: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3F6C38u, 0x3F6C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6C40u;
label_3f6c40:
    // 0x3f6c40: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f6c40u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f6c44: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3f6c44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6c48: 0x24c61c68  addiu       $a2, $a2, 0x1C68
    ctx->pc = 0x3f6c48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7272));
    // 0x3f6c4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f6c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6c50: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3F6C50u;
    SET_GPR_U32(ctx, 31, 0x3F6C58u);
    ctx->pc = 0x3F6C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6C50u;
    // 0x3f6c54: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3F6C50u, 0x3F6C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6C58u;
label_3f6c58:
    // 0x3f6c58: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f6c58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f6c5c: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x3f6c5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6c60: 0x24c61c70  addiu       $a2, $a2, 0x1C70
    ctx->pc = 0x3f6c60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7280));
    // 0x3f6c64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f6c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6c68: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3F6C68u;
    SET_GPR_U32(ctx, 31, 0x3F6C70u);
    ctx->pc = 0x3F6C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6C68u;
    // 0x3f6c6c: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3F6C68u, 0x3F6C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6C70u;
label_3f6c70:
    // 0x3f6c70: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f6c70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f6c74: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x3f6c74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6c78: 0x24c61c78  addiu       $a2, $a2, 0x1C78
    ctx->pc = 0x3f6c78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7288));
    // 0x3f6c7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f6c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6c80: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3F6C80u;
    SET_GPR_U32(ctx, 31, 0x3F6C88u);
    ctx->pc = 0x3F6C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6C80u;
    // 0x3f6c84: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3F6C80u, 0x3F6C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6C88u;
label_3f6c88:
    // 0x3f6c88: 0x8fa700a0  lw          $a3, 0xA0($sp)
    ctx->pc = 0x3f6c88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3f6c8c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f6c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f6c90: 0x24c61c88  addiu       $a2, $a2, 0x1C88
    ctx->pc = 0x3f6c90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7304));
    // 0x3f6c94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f6c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6c98: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3F6C98u;
    SET_GPR_U32(ctx, 31, 0x3F6CA0u);
    ctx->pc = 0x3F6C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6C98u;
    // 0x3f6c9c: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3F6C98u, 0x3F6CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6CA0u;
label_3f6ca0:
    // 0x3f6ca0: 0x8fa700a8  lw          $a3, 0xA8($sp)
    ctx->pc = 0x3f6ca0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x3f6ca4: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f6ca4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f6ca8: 0x24c61c90  addiu       $a2, $a2, 0x1C90
    ctx->pc = 0x3f6ca8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7312));
    // 0x3f6cac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f6cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6cb0: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3F6CB0u;
    SET_GPR_U32(ctx, 31, 0x3F6CB8u);
    ctx->pc = 0x3F6CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6CB0u;
    // 0x3f6cb4: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3F6CB0u, 0x3F6CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6CB8u;
label_3f6cb8:
    // 0x3f6cb8: 0x8fa700b0  lw          $a3, 0xB0($sp)
    ctx->pc = 0x3f6cb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x3f6cbc: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f6cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f6cc0: 0x24c61c98  addiu       $a2, $a2, 0x1C98
    ctx->pc = 0x3f6cc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7320));
    // 0x3f6cc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f6cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6cc8: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3F6CC8u;
    SET_GPR_U32(ctx, 31, 0x3F6CD0u);
    ctx->pc = 0x3F6CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6CC8u;
    // 0x3f6ccc: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3F6CC8u, 0x3F6CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6CD0u;
label_3f6cd0:
    // 0x3f6cd0: 0x8fa700b8  lw          $a3, 0xB8($sp)
    ctx->pc = 0x3f6cd0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x3f6cd4: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f6cd4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f6cd8: 0x24c61ca0  addiu       $a2, $a2, 0x1CA0
    ctx->pc = 0x3f6cd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7328));
    // 0x3f6cdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f6cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6ce0: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3F6CE0u;
    SET_GPR_U32(ctx, 31, 0x3F6CE8u);
    ctx->pc = 0x3F6CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6CE0u;
    // 0x3f6ce4: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3F6CE0u, 0x3F6CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6CE8u;
label_3f6ce8:
    // 0x3f6ce8: 0x8fa700c0  lw          $a3, 0xC0($sp)
    ctx->pc = 0x3f6ce8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x3f6cec: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f6cecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f6cf0: 0x24c61ca8  addiu       $a2, $a2, 0x1CA8
    ctx->pc = 0x3f6cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7336));
    // 0x3f6cf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f6cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6cf8: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3F6CF8u;
    SET_GPR_U32(ctx, 31, 0x3F6D00u);
    ctx->pc = 0x3F6CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6CF8u;
    // 0x3f6cfc: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3F6CF8u, 0x3F6D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6D00u;
label_3f6d00:
    // 0x3f6d00: 0x8fa700c8  lw          $a3, 0xC8($sp)
    ctx->pc = 0x3f6d00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x3f6d04: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f6d04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f6d08: 0x24c61cb0  addiu       $a2, $a2, 0x1CB0
    ctx->pc = 0x3f6d08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7344));
    // 0x3f6d0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f6d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6d10: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3F6D10u;
    SET_GPR_U32(ctx, 31, 0x3F6D18u);
    ctx->pc = 0x3F6D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6D10u;
    // 0x3f6d14: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3F6D10u, 0x3F6D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6D18u;
label_3f6d18:
    // 0x3f6d18: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f6d18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f6d1c: 0x8fa700d0  lw          $a3, 0xD0($sp)
    ctx->pc = 0x3f6d1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3f6d20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f6d20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6d24: 0x24c61cb8  addiu       $a2, $a2, 0x1CB8
    ctx->pc = 0x3f6d24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7352));
    // 0x3f6d28: 0xc0f7518  jal         func_3DD460
    ctx->pc = 0x3F6D28u;
    SET_GPR_U32(ctx, 31, 0x3F6D30u);
    ctx->pc = 0x3F6D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6D28u;
    // 0x3f6d2c: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD460u, 0x3F6D28u, 0x3F6D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6D30u;
label_3f6d30:
    // 0x3f6d30: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x3f6d30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3f6d34:
    // 0x3f6d34: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x3f6d34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3f6d38: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x3f6d38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3f6d3c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x3f6d3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3f6d40: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x3f6d40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3f6d44: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x3f6d44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f6d48: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x3f6d48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f6d4c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x3f6d4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f6d50: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x3f6d50u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f6d54: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x3f6d54u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f6d58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f6d58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f6d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x3F6D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F6D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6D5Cu;
        // 0x3f6d60: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F6D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F6D64u;
    // 0x3f6d64: 0x0  nop
    ctx->pc = 0x3f6d64u;
    // NOP
}
