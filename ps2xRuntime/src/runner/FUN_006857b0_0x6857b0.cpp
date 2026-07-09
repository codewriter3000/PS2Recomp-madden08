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

// Function: FUN_006857b0
// Address: 0x6857b0 - 0x685878
void FUN_006857b0_0x6857b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006857b0_0x6857b0");
#endif

    switch (ctx->pc) {
        case 0x6857dcu: goto label_6857dc;
        case 0x68580cu: goto label_68580c;
        case 0x685814u: goto label_685814;
        case 0x685848u: goto label_685848;
        default: break;
    }

    ctx->pc = 0x6857b0u;

    // 0x6857b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6857b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6857b4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6857b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6857b8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6857b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6857bc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6857bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6857c0: 0x309400ff  andi        $s4, $a0, 0xFF
    ctx->pc = 0x6857c0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6857c4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6857c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6857c8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6857c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6857cc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6857ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6857d0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6857d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6857d4: 0xc1a14f8  jal         func_6853E0
    ctx->pc = 0x6857D4u;
    SET_GPR_U32(ctx, 31, 0x6857DCu);
    ctx->pc = 0x6857D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6857D4u;
    // 0x6857d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6853E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6853E0u, 0x6857D4u, 0x6857DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6857DCu;
label_6857dc:
    // 0x6857dc: 0x2411007c  addiu       $s1, $zero, 0x7C
    ctx->pc = 0x6857dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x6857e0: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6857e0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6857e4: 0x2918818  mult        $s1, $s4, $s1
    ctx->pc = 0x6857e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x6857e8: 0x2610b4d0  addiu       $s0, $s0, -0x4B30
    ctx->pc = 0x6857e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948048));
    // 0x6857ec: 0x26120070  addiu       $s2, $s0, 0x70
    ctx->pc = 0x6857ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x6857f0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6857f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6857f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6857f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6857f8: 0x24a5b780  addiu       $a1, $a1, -0x4880
    ctx->pc = 0x6857f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948736));
    // 0x6857fc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6857fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685800: 0x2329021  addu        $s2, $s1, $s2
    ctx->pc = 0x685800u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x685804: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x685804u;
    SET_GPR_U32(ctx, 31, 0x68580Cu);
    ctx->pc = 0x685808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685804u;
    // 0x685808: 0x8e470000  lw          $a3, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x685804u, 0x68580Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68580Cu;
label_68580c:
    // 0x68580c: 0xc1a15b0  jal         func_6856C0
    ctx->pc = 0x68580Cu;
    SET_GPR_U32(ctx, 31, 0x685814u);
    ctx->pc = 0x685810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68580Cu;
    // 0x685810: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6856C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6856C0u, 0x68580Cu, 0x685814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685814u;
label_685814:
    // 0x685814: 0x2603006c  addiu       $v1, $s0, 0x6C
    ctx->pc = 0x685814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
    // 0x685818: 0x97a40000  lhu         $a0, 0x0($sp)
    ctx->pc = 0x685818u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68581c: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x68581cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x685820: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x685820u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x685824: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x685824u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x685828: 0xae020078  sw          $v0, 0x78($s0)
    ctx->pc = 0x685828u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
    // 0x68582c: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x68582cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x685830: 0x24a5b7d0  addiu       $a1, $a1, -0x4830
    ctx->pc = 0x685830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948816));
    // 0x685834: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x685834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685838: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x685838u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x68583c: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x68583cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x685840: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x685840u;
    SET_GPR_U32(ctx, 31, 0x685848u);
    ctx->pc = 0x685844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685840u;
    // 0x685844: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x685840u, 0x685848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685848u;
label_685848:
    // 0x685848: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x685848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x68584c: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x68584cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x685850: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x685850u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x685854: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x685854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x685858: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x685858u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x68585c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x68585cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x685860: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x685860u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x685864: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x685864u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x685868: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x685868u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68586c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x68586cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x685870: 0x3e00008  jr          $ra
    ctx->pc = 0x685870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x685874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685870u;
        // 0x685874: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x685870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x685878u;
}
