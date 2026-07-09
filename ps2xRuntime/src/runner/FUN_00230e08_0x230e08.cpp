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

// Function: FUN_00230e08
// Address: 0x230e08 - 0x230ed8
void FUN_00230e08_0x230e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00230e08_0x230e08");
#endif

    switch (ctx->pc) {
        case 0x230e50u: goto label_230e50;
        case 0x230e78u: goto label_230e78;
        case 0x230e94u: goto label_230e94;
        case 0x230eb4u: goto label_230eb4;
        case 0x230ec8u: goto label_230ec8;
        default: break;
    }

    ctx->pc = 0x230e08u;

    // 0x230e08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x230e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x230e0c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x230e0cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230e10: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x230e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x230e14: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x230e14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x230e18: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x230e18u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x230e1c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x230e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x230e20: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x230e20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x230e24: 0x37a40004  ori         $a0, $sp, 0x4
    ctx->pc = 0x230e24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x230e28: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x230e28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x230e2c: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x230e2cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x230e30: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x230e30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x230e34: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x230e34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x230e38: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x230e38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x230e3c: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x230e3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x230e40: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x230e40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x230e44: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x230e44u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230e48: 0xc08c31e  jal         func_230C78
    ctx->pc = 0x230E48u;
    SET_GPR_U32(ctx, 31, 0x230E50u);
    ctx->pc = 0x230E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230E48u;
    // 0x230e4c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x230C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230C78u, 0x230E48u, 0x230E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230E50u;
label_230e50:
    // 0x230e50: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x230E50u;
    {
        const bool branch_taken_0x230e50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x230E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230E50u;
        // 0x230e54: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230e50) {
            ctx->pc = 0x230E9Cu;
            goto label_230e9c;
        }
    }
    ctx->pc = 0x230E58u;
    // 0x230e58: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x230E58u;
    {
        const bool branch_taken_0x230e58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x230E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230E58u;
        // 0x230e5c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230e58) {
            ctx->pc = 0x230E80u;
            goto label_230e80;
        }
    }
    ctx->pc = 0x230E60u;
    // 0x230e60: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x230e60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x230e64: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x230e64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230e68: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x230e68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x230e6c: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x230e6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x230e70: 0xc087654  jal         func_21D950
    ctx->pc = 0x230E70u;
    SET_GPR_U32(ctx, 31, 0x230E78u);
    ctx->pc = 0x230E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230E70u;
    // 0x230e74: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D950u, 0x230E70u, 0x230E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230E78u;
label_230e78:
    // 0x230e78: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x230E78u;
    {
        const bool branch_taken_0x230e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230E78u;
        // 0x230e7c: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230e78) {
            ctx->pc = 0x230EB8u;
            goto label_230eb8;
        }
    }
    ctx->pc = 0x230E80u;
label_230e80:
    // 0x230e80: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x230e80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x230e84: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x230e84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230e88: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x230e88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x230e8c: 0xc08773c  jal         func_21DCF0
    ctx->pc = 0x230E8Cu;
    SET_GPR_U32(ctx, 31, 0x230E94u);
    ctx->pc = 0x230E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230E8Cu;
    // 0x230e90: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DCF0u, 0x230E8Cu, 0x230E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230E94u;
label_230e94:
    // 0x230e94: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x230E94u;
    {
        const bool branch_taken_0x230e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x230E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230E94u;
        // 0x230e98: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230e94) {
            ctx->pc = 0x230EB8u;
            goto label_230eb8;
        }
    }
    ctx->pc = 0x230E9Cu;
label_230e9c:
    // 0x230e9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x230e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230ea0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x230EA0u;
    {
        const bool branch_taken_0x230ea0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x230EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230EA0u;
        // 0x230ea4: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230ea0) {
            ctx->pc = 0x230EB8u;
            goto label_230eb8;
        }
    }
    ctx->pc = 0x230EA8u;
    // 0x230ea8: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x230ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x230eac: 0xc0874a0  jal         func_21D280
    ctx->pc = 0x230EACu;
    SET_GPR_U32(ctx, 31, 0x230EB4u);
    ctx->pc = 0x230EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230EACu;
    // 0x230eb0: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D280u, 0x230EACu, 0x230EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230EB4u;
label_230eb4:
    // 0x230eb4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x230eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
label_230eb8:
    // 0x230eb8: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x230eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x230ebc: 0x24a58b38  addiu       $a1, $a1, -0x74C8
    ctx->pc = 0x230ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937400));
    // 0x230ec0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x230EC0u;
    SET_GPR_U32(ctx, 31, 0x230EC8u);
    ctx->pc = 0x230EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230EC0u;
    // 0x230ec4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x230EC0u, 0x230EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230EC8u;
label_230ec8:
    // 0x230ec8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x230ec8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x230ecc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x230eccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x230ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x230ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230ED0u;
        // 0x230ed4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230ED8u;
}
