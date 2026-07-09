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

// Function: FUN_004e5dc8
// Address: 0x4e5dc8 - 0x4e5ed8
void FUN_004e5dc8_0x4e5dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e5dc8_0x4e5dc8");
#endif

    switch (ctx->pc) {
        case 0x4e5e3cu: goto label_4e5e3c;
        case 0x4e5e5cu: goto label_4e5e5c;
        case 0x4e5e74u: goto label_4e5e74;
        case 0x4e5eb0u: goto label_4e5eb0;
        default: break;
    }

    ctx->pc = 0x4e5dc8u;

    // 0x4e5dc8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4e5dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4e5dcc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x4e5dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4e5dd0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4e5dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4e5dd4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4e5dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4e5dd8: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x4e5dd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5ddc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4e5ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4e5de0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e5de0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5de4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4e5de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4e5de8: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x4e5de8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4e5dec: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x4e5decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x4e5df0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x4e5df0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5df4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4e5df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4e5df8: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x4e5df8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5dfc: 0x1520002c  bnez        $t1, . + 4 + (0x2C << 2)
    ctx->pc = 0x4E5DFCu;
    {
        const bool branch_taken_0x4e5dfc = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E5E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5DFCu;
        // 0x4e5e00: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5dfc) {
            ctx->pc = 0x4E5EB0u;
            goto label_4e5eb0;
        }
    }
    ctx->pc = 0x4E5E04u;
    // 0x4e5e04: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x4e5e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x4e5e08: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E5E08u;
    {
        const bool branch_taken_0x4e5e08 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E5E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5E08u;
        // 0x4e5e0c: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5e08) {
            ctx->pc = 0x4E5E20u;
            goto label_4e5e20;
        }
    }
    ctx->pc = 0x4E5E10u;
    // 0x4e5e10: 0x12620006  beq         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E5E10u;
    {
        const bool branch_taken_0x4e5e10 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E5E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5E10u;
        // 0x4e5e14: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5e10) {
            ctx->pc = 0x4E5E2Cu;
            goto label_4e5e2c;
        }
    }
    ctx->pc = 0x4E5E18u;
    // 0x4e5e18: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x4E5E18u;
    {
        const bool branch_taken_0x4e5e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e5e18) {
            ctx->pc = 0x4E5E7Cu;
            goto label_4e5e7c;
        }
    }
    ctx->pc = 0x4E5E20u;
label_4e5e20:
    // 0x4e5e20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e5e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5e24: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4E5E24u;
    {
        const bool branch_taken_0x4e5e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5E24u;
        // 0x4e5e28: 0x260503fc  addiu       $a1, $s0, 0x3FC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1020));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5e24) {
            ctx->pc = 0x4E5E6Cu;
            goto label_4e5e6c;
        }
    }
    ctx->pc = 0x4E5E2Cu;
label_4e5e2c:
    // 0x4e5e2c: 0x261203fc  addiu       $s2, $s0, 0x3FC
    ctx->pc = 0x4e5e2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1020));
    // 0x4e5e30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e5e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5e34: 0xc13966a  jal         func_4E59A8
    ctx->pc = 0x4E5E34u;
    SET_GPR_U32(ctx, 31, 0x4E5E3Cu);
    ctx->pc = 0x4E5E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5E34u;
    // 0x4e5e38: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E59A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E59A8u, 0x4E5E34u, 0x4E5E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5E3Cu;
label_4e5e3c:
    // 0x4e5e3c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4e5e3cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5e40: 0x461000e  bgez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x4E5E40u;
    {
        const bool branch_taken_0x4e5e40 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x4E5E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5E40u;
        // 0x4e5e44: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5e40) {
            ctx->pc = 0x4E5E7Cu;
            goto label_4e5e7c;
        }
    }
    ctx->pc = 0x4E5E48u;
    // 0x4e5e48: 0x8e020328  lw          $v0, 0x328($s0)
    ctx->pc = 0x4e5e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4e5e4c: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x4e5e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x4e5e50: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4e5e50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5e54: 0xc1e9e74  jal         func_7A79D0
    ctx->pc = 0x4E5E54u;
    SET_GPR_U32(ctx, 31, 0x4E5E5Cu);
    ctx->pc = 0x4E5E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5E54u;
    // 0x4e5e58: 0x94440002  lhu         $a0, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A79D0u, 0x4E5E54u, 0x4E5E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5E5Cu;
label_4e5e5c:
    // 0x4e5e5c: 0xa20003fe  sb          $zero, 0x3FE($s0)
    ctx->pc = 0x4e5e5cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1022), (uint8_t)GPR_U32(ctx, 0));
    // 0x4e5e60: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4e5e60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5e64: 0xa20003ff  sb          $zero, 0x3FF($s0)
    ctx->pc = 0x4e5e64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1023), (uint8_t)GPR_U32(ctx, 0));
    // 0x4e5e68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e5e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4e5e6c:
    // 0x4e5e6c: 0xc1395f2  jal         func_4E57C8
    ctx->pc = 0x4E5E6Cu;
    SET_GPR_U32(ctx, 31, 0x4E5E74u);
    ctx->pc = 0x4E57C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E57C8u, 0x4E5E6Cu, 0x4E5E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5E74u;
label_4e5e74:
    // 0x4e5e74: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4e5e74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5e78: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x4e5e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_4e5e7c:
    // 0x4e5e7c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e5e7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e5e80: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e5e80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e5e84: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4e5e84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4e5e88: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4e5e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5e8c: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x4e5e8cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x4e5e90: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4e5e90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5e94: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x4e5e94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x4e5e98: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x4e5e98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5e9c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4e5e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4e5ea0: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x4e5ea0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5ea4: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4e5ea4u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4e5ea8: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4E5EA8u;
    SET_GPR_U32(ctx, 31, 0x4E5EB0u);
    ctx->pc = 0x4E5EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5EA8u;
    // 0x4e5eac: 0x94460004  lhu         $a2, 0x4($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4E5EA8u, 0x4E5EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5EB0u;
label_4e5eb0:
    // 0x4e5eb0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4e5eb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e5eb4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e5eb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e5eb8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4e5eb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e5ebc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4e5ebcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e5ec0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4e5ec0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e5ec4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4e5ec4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e5ec8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4e5ec8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e5ecc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e5eccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e5ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x4E5ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E5ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5ED0u;
        // 0x4e5ed4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E5ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E5ED8u;
}
