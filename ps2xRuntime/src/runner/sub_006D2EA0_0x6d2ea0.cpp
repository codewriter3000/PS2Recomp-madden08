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

// Function: sub_006D2EA0
// Address: 0x6d2ea0 - 0x6d2fb0
void sub_006D2EA0_0x6d2ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D2EA0_0x6d2ea0");
#endif

    switch (ctx->pc) {
        case 0x6d2ed0u: goto label_6d2ed0;
        case 0x6d2edcu: goto label_6d2edc;
        case 0x6d2ee4u: goto label_6d2ee4;
        case 0x6d2f14u: goto label_6d2f14;
        case 0x6d2f20u: goto label_6d2f20;
        case 0x6d2f3cu: goto label_6d2f3c;
        case 0x6d2f60u: goto label_6d2f60;
        case 0x6d2f8cu: goto label_6d2f8c;
        default: break;
    }

    ctx->pc = 0x6d2ea0u;

    // 0x6d2ea0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6d2ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6d2ea4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6d2ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6d2ea8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6d2ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6d2eac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6d2eacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2eb0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6d2eb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2eb4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6d2eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6d2eb8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6d2eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6d2ebc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d2ebcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2ec0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6d2ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6d2ec4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6d2ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6d2ec8: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x6D2EC8u;
    SET_GPR_U32(ctx, 31, 0x6D2ED0u);
    ctx->pc = 0x6D2ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2EC8u;
    // 0x6d2ecc: 0x24040258  addiu       $a0, $zero, 0x258 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x6D2EC8u, 0x6D2ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2ED0u;
label_6d2ed0:
    // 0x6d2ed0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d2ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2ed4: 0xc1b4932  jal         func_6D24C8
    ctx->pc = 0x6D2ED4u;
    SET_GPR_U32(ctx, 31, 0x6D2EDCu);
    ctx->pc = 0x6D2ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2ED4u;
    // 0x6d2ed8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D24C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D24C8u, 0x6D2ED4u, 0x6D2EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2EDCu;
label_6d2edc:
    // 0x6d2edc: 0xc1a0a4a  jal         func_682928
    ctx->pc = 0x6D2EDCu;
    SET_GPR_U32(ctx, 31, 0x6D2EE4u);
    ctx->pc = 0x6D2EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2EDCu;
    // 0x6d2ee0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682928u, 0x6D2EDCu, 0x6D2EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2EE4u;
label_6d2ee4:
    // 0x6d2ee4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x6d2ee4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2ee8: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x6d2ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x6d2eec: 0x2782c020  addiu       $v0, $gp, -0x3FE0
    ctx->pc = 0x6d2eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294950944));
    // 0x6d2ef0: 0x828821  addu        $s1, $a0, $v0
    ctx->pc = 0x6d2ef0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6d2ef4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x6d2ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6d2ef8: 0xa4700014  sh          $s0, 0x14($v1)
    ctx->pc = 0x6d2ef8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 20), (uint16_t)GPR_U32(ctx, 16));
    // 0x6d2efc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6d2efcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6d2f00: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x6d2f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x6d2f04: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D2F04u;
    {
        const bool branch_taken_0x6d2f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D2F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2F04u;
        // 0x6d2f08: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d2f04) {
            ctx->pc = 0x6D2F18u;
            goto label_6d2f18;
        }
    }
    ctx->pc = 0x6D2F0Cu;
    // 0x6d2f0c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6D2F0Cu;
    SET_GPR_U32(ctx, 31, 0x6D2F14u);
    ctx->pc = 0x6D2F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2F0Cu;
    // 0x6d2f10: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6D2F0Cu, 0x6D2F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2F14u;
label_6d2f14:
    // 0x6d2f14: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6d2f14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6d2f18:
    // 0x6d2f18: 0xc1b4bec  jal         func_6D2FB0
    ctx->pc = 0x6D2F18u;
    SET_GPR_U32(ctx, 31, 0x6D2F20u);
    ctx->pc = 0x6D2F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2F18u;
    // 0x6d2f1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D2FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D2FB0u, 0x6D2F18u, 0x6D2F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2F20u;
label_6d2f20:
    // 0x6d2f20: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x6d2f20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6d2f24: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d2f24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d2f28: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x6d2f28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6d2f2c: 0x24a59c30  addiu       $a1, $a1, -0x63D0
    ctx->pc = 0x6d2f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941744));
    // 0x6d2f30: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x6d2f30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x6d2f34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D2F34u;
    SET_GPR_U32(ctx, 31, 0x6D2F3Cu);
    ctx->pc = 0x6D2F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2F34u;
    // 0x6d2f38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D2F34u, 0x6D2F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2F3Cu;
label_6d2f3c:
    // 0x6d2f3c: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x6d2f3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6d2f40: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d2f40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d2f44: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x6d2f44u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d2f48: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6d2f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2f4c: 0x24a59c50  addiu       $a1, $a1, -0x63B0
    ctx->pc = 0x6d2f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941776));
    // 0x6d2f50: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6d2f50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2f54: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x6d2f54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x6d2f58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D2F58u;
    SET_GPR_U32(ctx, 31, 0x6D2F60u);
    ctx->pc = 0x6D2F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2F58u;
    // 0x6d2f5c: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D2F58u, 0x6D2F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2F60u;
label_6d2f60:
    // 0x6d2f60: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x6d2f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6d2f64: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x6d2f64u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d2f68: 0xac620064  sw          $v0, 0x64($v1)
    ctx->pc = 0x6d2f68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 100), GPR_U32(ctx, 2));
    // 0x6d2f6c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x6d2f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6d2f70: 0x8c820058  lw          $v0, 0x58($a0)
    ctx->pc = 0x6d2f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x6d2f74: 0x8c830064  lw          $v1, 0x64($a0)
    ctx->pc = 0x6d2f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x6d2f78: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x6d2f78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6d2f7c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6D2F7Cu;
    {
        const bool branch_taken_0x6d2f7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d2f7c) {
            ctx->pc = 0x6D2F80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D2F7Cu;
            // 0x6d2f80: 0xac800058  sw          $zero, 0x58($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D2F84u;
            goto label_6d2f84;
        }
    }
    ctx->pc = 0x6D2F84u;
label_6d2f84:
    // 0x6d2f84: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x6D2F84u;
    SET_GPR_U32(ctx, 31, 0x6D2F8Cu);
    ctx->pc = 0x6D2F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2F84u;
    // 0x6d2f88: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x6D2F84u, 0x6D2F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2F8Cu;
label_6d2f8c:
    // 0x6d2f8c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6d2f8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6d2f90: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6d2f90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6d2f94: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6d2f94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6d2f98: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6d2f98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d2f9c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6d2f9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d2fa0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6d2fa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d2fa4: 0x3e00008  jr          $ra
    ctx->pc = 0x6D2FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D2FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D2FA4u;
        // 0x6d2fa8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D2FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D2FACu;
    // 0x6d2fac: 0x0  nop
    ctx->pc = 0x6d2facu;
    // NOP
}
