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

// Function: FUN_0076ef20
// Address: 0x76ef20 - 0x76f020
void FUN_0076ef20_0x76ef20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076ef20_0x76ef20");
#endif

    switch (ctx->pc) {
        case 0x76ef84u: goto label_76ef84;
        case 0x76ef90u: goto label_76ef90;
        case 0x76efa8u: goto label_76efa8;
        case 0x76efc0u: goto label_76efc0;
        case 0x76efd0u: goto label_76efd0;
        case 0x76efd8u: goto label_76efd8;
        case 0x76efecu: goto label_76efec;
        default: break;
    }

    ctx->pc = 0x76ef20u;

    // 0x76ef20: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x76ef20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x76ef24: 0xa38bd290  sb          $t3, -0x2D70($gp)
    ctx->pc = 0x76ef24u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955664), (uint8_t)GPR_U32(ctx, 11));
    // 0x76ef28: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x76ef28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x76ef2c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x76ef2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x76ef30: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x76ef30u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ef34: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x76ef34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x76ef38: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x76ef38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ef3c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x76ef3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x76ef40: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x76ef40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ef44: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x76ef44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x76ef48: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x76ef48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ef4c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x76ef4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x76ef50: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x76ef50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ef54: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x76ef54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ef58: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x76ef58u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ef5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76ef5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76ef60: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x76ef60u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ef64: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x76ef64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ef68: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x76ef68u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ef6c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x76ef6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x76ef70: 0xac302db0  sw          $s0, 0x2DB0($at)
    ctx->pc = 0x76ef70u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x912DB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912DB0u, _value); } while (0);
    // 0x76ef74: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x76ef74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x76ef78: 0xac322db4  sw          $s2, 0x2DB4($at)
    ctx->pc = 0x76ef78u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x912DB4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912DB4u, _value); } while (0);
    // 0x76ef7c: 0xc1dc1c0  jal         func_770700
    ctx->pc = 0x76EF7Cu;
    SET_GPR_U32(ctx, 31, 0x76EF84u);
    ctx->pc = 0x76EF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EF7Cu;
    // 0x76ef80: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770700u, 0x76EF7Cu, 0x76EF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EF84u;
label_76ef84:
    // 0x76ef84: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x76ef84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ef88: 0xc1dc1f6  jal         func_7707D8
    ctx->pc = 0x76EF88u;
    SET_GPR_U32(ctx, 31, 0x76EF90u);
    ctx->pc = 0x76EF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EF88u;
    // 0x76ef8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7707D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7707D8u, 0x76EF88u, 0x76EF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EF90u;
label_76ef90:
    // 0x76ef90: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x76ef90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ef94: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x76ef94u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ef98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76ef98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76ef9c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x76ef9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76efa0: 0xc1dba7c  jal         func_76E9F0
    ctx->pc = 0x76EFA0u;
    SET_GPR_U32(ctx, 31, 0x76EFA8u);
    ctx->pc = 0x76EFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EFA0u;
    // 0x76efa4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76E9F0u, 0x76EFA0u, 0x76EFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EFA8u;
label_76efa8:
    // 0x76efa8: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x76efa8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x76efac: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x76efacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x76efb0: 0x2610d528  addiu       $s0, $s0, -0x2AD8
    ctx->pc = 0x76efb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956328));
    // 0x76efb4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x76efb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x76efb8: 0xc1dad8e  jal         func_76B638
    ctx->pc = 0x76EFB8u;
    SET_GPR_U32(ctx, 31, 0x76EFC0u);
    ctx->pc = 0x76EFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EFB8u;
    // 0x76efbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76B638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76B638u, 0x76EFB8u, 0x76EFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EFC0u;
label_76efc0:
    // 0x76efc0: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x76efc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x76efc4: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x76efc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x76efc8: 0xc1dad8e  jal         func_76B638
    ctx->pc = 0x76EFC8u;
    SET_GPR_U32(ctx, 31, 0x76EFD0u);
    ctx->pc = 0x76EFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EFC8u;
    // 0x76efcc: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76B638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76B638u, 0x76EFC8u, 0x76EFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EFD0u;
label_76efd0:
    // 0x76efd0: 0xc204890  jal         func_812240
    ctx->pc = 0x76EFD0u;
    SET_GPR_U32(ctx, 31, 0x76EFD8u);
    ctx->pc = 0x76EFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EFD0u;
    // 0x76efd4: 0x3c100088  lui         $s0, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x812240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x812240u, 0x76EFD0u, 0x76EFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EFD8u;
label_76efd8:
    // 0x76efd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76efd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76efdc: 0x26108c90  addiu       $s0, $s0, -0x7370
    ctx->pc = 0x76efdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937744));
    // 0x76efe0: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x76efe0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x76efe4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x76EFE4u;
    SET_GPR_U32(ctx, 31, 0x76EFECu);
    ctx->pc = 0x76EFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76EFE4u;
    // 0x76efe8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x76EFE4u, 0x76EFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76EFECu;
label_76efec:
    // 0x76efec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x76efecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76eff0: 0xaf80d298  sw          $zero, -0x2D68($gp)
    ctx->pc = 0x76eff0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955672), GPR_U32(ctx, 0));
    // 0x76eff4: 0xa2030015  sb          $v1, 0x15($s0)
    ctx->pc = 0x76eff4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 3));
    // 0x76eff8: 0xa203000f  sb          $v1, 0xF($s0)
    ctx->pc = 0x76eff8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 15), (uint8_t)GPR_U32(ctx, 3));
    // 0x76effc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x76effcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x76f000: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x76f000u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x76f004: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x76f004u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76f008: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x76f008u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76f00c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x76f00cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76f010: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x76f010u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76f014: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76f014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76f018: 0x3e00008  jr          $ra
    ctx->pc = 0x76F018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76F01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76F018u;
        // 0x76f01c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76F018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76F020u;
}
