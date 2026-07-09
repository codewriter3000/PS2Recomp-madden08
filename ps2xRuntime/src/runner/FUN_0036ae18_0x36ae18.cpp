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

// Function: FUN_0036ae18
// Address: 0x36ae18 - 0x36aed8
void FUN_0036ae18_0x36ae18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036ae18_0x36ae18");
#endif

    switch (ctx->pc) {
        case 0x36ae54u: goto label_36ae54;
        case 0x36ae5cu: goto label_36ae5c;
        case 0x36ae70u: goto label_36ae70;
        case 0x36ae7cu: goto label_36ae7c;
        case 0x36aea4u: goto label_36aea4;
        case 0x36aeb0u: goto label_36aeb0;
        default: break;
    }

    ctx->pc = 0x36ae18u;

    // 0x36ae18: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x36ae18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x36ae1c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x36ae1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x36ae20: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x36ae20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x36ae24: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x36ae24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x36ae28: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x36ae28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x36ae2c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x36ae2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ae30: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x36ae30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x36ae34: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x36ae34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ae38: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x36ae38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x36ae3c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x36ae3cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ae40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36ae40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36ae44: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x36ae44u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ae48: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x36ae48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x36ae4c: 0xc117a02  jal         func_45E808
    ctx->pc = 0x36AE4Cu;
    SET_GPR_U32(ctx, 31, 0x36AE54u);
    ctx->pc = 0x36AE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AE4Cu;
    // 0x36ae50: 0x8c96005c  lw          $s6, 0x5C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x36AE4Cu, 0x36AE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AE54u;
label_36ae54:
    // 0x36ae54: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x36AE54u;
    SET_GPR_U32(ctx, 31, 0x36AE5Cu);
    ctx->pc = 0x36AE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AE54u;
    // 0x36ae58: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36AE54u, 0x36AE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AE5Cu;
label_36ae5c:
    // 0x36ae5c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36ae5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ae60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x36ae60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ae64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36ae64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ae68: 0xc115ce6  jal         func_457398
    ctx->pc = 0x36AE68u;
    SET_GPR_U32(ctx, 31, 0x36AE70u);
    ctx->pc = 0x36AE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AE68u;
    // 0x36ae6c: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36AE68u, 0x36AE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AE70u;
label_36ae70:
    // 0x36ae70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36ae70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ae74: 0xc0dda0e  jal         func_376838
    ctx->pc = 0x36AE74u;
    SET_GPR_U32(ctx, 31, 0x36AE7Cu);
    ctx->pc = 0x36AE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AE74u;
    // 0x36ae78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376838u, 0x36AE74u, 0x36AE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AE7Cu;
label_36ae7c:
    // 0x36ae7c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36ae7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x36ae80: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x36ae80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x36ae84: 0x2463b030  addiu       $v1, $v1, -0x4FD0
    ctx->pc = 0x36ae84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946864));
    // 0x36ae88: 0xae13000c  sw          $s3, 0xC($s0)
    ctx->pc = 0x36ae88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 19));
    // 0x36ae8c: 0xae140010  sw          $s4, 0x10($s0)
    ctx->pc = 0x36ae8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 20));
    // 0x36ae90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36ae90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ae94: 0xae150014  sw          $s5, 0x14($s0)
    ctx->pc = 0x36ae94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 21));
    // 0x36ae98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36ae98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ae9c: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x36AE9Cu;
    SET_GPR_U32(ctx, 31, 0x36AEA4u);
    ctx->pc = 0x36AEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AE9Cu;
    // 0x36aea0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x36AE9Cu, 0x36AEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AEA4u;
label_36aea4:
    // 0x36aea4: 0x26c40008  addiu       $a0, $s6, 0x8
    ctx->pc = 0x36aea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x36aea8: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x36AEA8u;
    SET_GPR_U32(ctx, 31, 0x36AEB0u);
    ctx->pc = 0x36AEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36AEA8u;
    // 0x36aeac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x36AEA8u, 0x36AEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36AEB0u;
label_36aeb0:
    // 0x36aeb0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x36aeb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x36aeb4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x36aeb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x36aeb8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x36aeb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x36aebc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x36aebcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x36aec0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x36aec0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x36aec4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x36aec4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x36aec8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x36aec8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36aecc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36aeccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36aed0: 0x3e00008  jr          $ra
    ctx->pc = 0x36AED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36AED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36AED0u;
        // 0x36aed4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36AED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36AED8u;
}
