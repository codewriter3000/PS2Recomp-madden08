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

// Function: sub_003F6E60
// Address: 0x3f6e60 - 0x3f6f60
void sub_003F6E60_0x3f6e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F6E60_0x3f6e60");
#endif

    switch (ctx->pc) {
        case 0x3f6ea8u: goto label_3f6ea8;
        case 0x3f6ed0u: goto label_3f6ed0;
        case 0x3f6ee8u: goto label_3f6ee8;
        case 0x3f6f00u: goto label_3f6f00;
        case 0x3f6f18u: goto label_3f6f18;
        case 0x3f6f30u: goto label_3f6f30;
        default: break;
    }

    ctx->pc = 0x3f6e60u;

    // 0x3f6e60: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3f6e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3f6e64: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3f6e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x3f6e68: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3f6e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x3f6e6c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3f6e6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6e70: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3f6e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x3f6e74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f6e74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6e78: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3f6e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x3f6e7c: 0x3c05236a  lui         $a1, 0x236A
    ctx->pc = 0x3f6e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)9066 << 16));
    // 0x3f6e80: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x3f6e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x3f6e84: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3f6e84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6e88: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x3f6e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x3f6e8c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3f6e8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6e90: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3f6e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x3f6e94: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x3f6e94u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6e98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f6e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f6e9c: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x3f6e9cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6ea0: 0xc0fd9d8  jal         func_3F6760
    ctx->pc = 0x3F6EA0u;
    SET_GPR_U32(ctx, 31, 0x3F6EA8u);
    ctx->pc = 0x3F6EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6EA0u;
    // 0x3f6ea4: 0x34a56f69  ori         $a1, $a1, 0x6F69 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28521);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6760u, 0x3F6EA0u, 0x3F6EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6EA8u;
label_3f6ea8:
    // 0x3f6ea8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3f6ea8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6eac: 0x16800021  bnez        $s4, . + 4 + (0x21 << 2)
    ctx->pc = 0x3F6EACu;
    {
        const bool branch_taken_0x3f6eac = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F6EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6EACu;
        // 0x3f6eb0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6eac) {
            ctx->pc = 0x3F6F34u;
            goto label_3f6f34;
        }
    }
    ctx->pc = 0x3F6EB4u;
    // 0x3f6eb4: 0x26100108  addiu       $s0, $s0, 0x108
    ctx->pc = 0x3f6eb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 264));
    // 0x3f6eb8: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f6eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f6ebc: 0x24c61cc0  addiu       $a2, $a2, 0x1CC0
    ctx->pc = 0x3f6ebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7360));
    // 0x3f6ec0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3f6ec0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6ec4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f6ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6ec8: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3F6EC8u;
    SET_GPR_U32(ctx, 31, 0x3F6ED0u);
    ctx->pc = 0x3F6ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6EC8u;
    // 0x3f6ecc: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3F6EC8u, 0x3F6ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6ED0u;
label_3f6ed0:
    // 0x3f6ed0: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f6ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f6ed4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3f6ed4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6ed8: 0x24c61c50  addiu       $a2, $a2, 0x1C50
    ctx->pc = 0x3f6ed8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7248));
    // 0x3f6edc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f6edcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6ee0: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3F6EE0u;
    SET_GPR_U32(ctx, 31, 0x3F6EE8u);
    ctx->pc = 0x3F6EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6EE0u;
    // 0x3f6ee4: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3F6EE0u, 0x3F6EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6EE8u;
label_3f6ee8:
    // 0x3f6ee8: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f6ee8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f6eec: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x3f6eecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6ef0: 0x24c61ce0  addiu       $a2, $a2, 0x1CE0
    ctx->pc = 0x3f6ef0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7392));
    // 0x3f6ef4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f6ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6ef8: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3F6EF8u;
    SET_GPR_U32(ctx, 31, 0x3F6F00u);
    ctx->pc = 0x3F6EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6EF8u;
    // 0x3f6efc: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3F6EF8u, 0x3F6F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6F00u;
label_3f6f00:
    // 0x3f6f00: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f6f00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f6f04: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3f6f04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6f08: 0x24c61ce8  addiu       $a2, $a2, 0x1CE8
    ctx->pc = 0x3f6f08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7400));
    // 0x3f6f0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f6f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6f10: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3F6F10u;
    SET_GPR_U32(ctx, 31, 0x3F6F18u);
    ctx->pc = 0x3F6F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6F10u;
    // 0x3f6f14: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3F6F10u, 0x3F6F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6F18u;
label_3f6f18:
    // 0x3f6f18: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f6f18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f6f1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f6f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6f20: 0x24c61cb0  addiu       $a2, $a2, 0x1CB0
    ctx->pc = 0x3f6f20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7344));
    // 0x3f6f24: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x3f6f24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6f28: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3F6F28u;
    SET_GPR_U32(ctx, 31, 0x3F6F30u);
    ctx->pc = 0x3F6F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6F28u;
    // 0x3f6f2c: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3F6F28u, 0x3F6F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6F30u;
label_3f6f30:
    // 0x3f6f30: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x3f6f30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3f6f34:
    // 0x3f6f34: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3f6f34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3f6f38: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3f6f38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3f6f3c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3f6f3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f6f40: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3f6f40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f6f44: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3f6f44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f6f48: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3f6f48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f6f4c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3f6f4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f6f50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f6f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f6f54: 0x3e00008  jr          $ra
    ctx->pc = 0x3F6F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F6F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6F54u;
        // 0x3f6f58: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F6F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F6F5Cu;
    // 0x3f6f5c: 0x0  nop
    ctx->pc = 0x3f6f5cu;
    // NOP
}
