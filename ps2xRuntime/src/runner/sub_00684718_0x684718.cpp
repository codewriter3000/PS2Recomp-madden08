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

// Function: sub_00684718
// Address: 0x684718 - 0x684820
void sub_00684718_0x684718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00684718_0x684718");
#endif

    switch (ctx->pc) {
        case 0x68475cu: goto label_68475c;
        case 0x684774u: goto label_684774;
        case 0x6847c0u: goto label_6847c0;
        case 0x6847d4u: goto label_6847d4;
        case 0x6847f0u: goto label_6847f0;
        default: break;
    }

    ctx->pc = 0x684718u;

    // 0x684718: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x684718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x68471c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x68471cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x684720: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x684720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x684724: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x684724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684728: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x684728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x68472c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x68472cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684730: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x684730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x684734: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x684734u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684738: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x684738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x68473c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x68473cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684740: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x684740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x684744: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x684744u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684748: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x684748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x68474c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68474cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x684750: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x684750u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684754: 0xc1a1134  jal         func_6844D0
    ctx->pc = 0x684754u;
    SET_GPR_U32(ctx, 31, 0x68475Cu);
    ctx->pc = 0x684758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684754u;
    // 0x684758: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6844D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6844D0u, 0x684754u, 0x68475Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68475Cu;
label_68475c:
    // 0x68475c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x68475cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684760: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x684760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684764: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x684764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684768: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x684768u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68476c: 0xc1a1134  jal         func_6844D0
    ctx->pc = 0x68476Cu;
    SET_GPR_U32(ctx, 31, 0x684774u);
    ctx->pc = 0x684770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68476Cu;
    // 0x684770: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6844D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6844D0u, 0x68476Cu, 0x684774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684774u;
label_684774:
    // 0x684774: 0x12800019  beqz        $s4, . + 4 + (0x19 << 2)
    ctx->pc = 0x684774u;
    {
        const bool branch_taken_0x684774 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x684778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684774u;
        // 0x684778: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x684774) {
            ctx->pc = 0x6847DCu;
            goto label_6847dc;
        }
    }
    ctx->pc = 0x68477Cu;
    // 0x68477c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x68477cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x684780: 0x44940000  mtc1        $s4, $f0
    ctx->pc = 0x684780u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x684784: 0x0  nop
    ctx->pc = 0x684784u;
    // NOP
    // 0x684788: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x684788u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x68478c: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x68478cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x684790: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x684790u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x684794: 0x261084e8  addiu       $s0, $s0, -0x7B18
    ctx->pc = 0x684794u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935784));
    // 0x684798: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x684798u;
    {
        const bool branch_taken_0x684798 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x684798) {
            ctx->pc = 0x68479Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x684798u;
            // 0x68479c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6847A0u;
            goto label_6847a0;
        }
    }
    ctx->pc = 0x6847A0u;
label_6847a0:
    // 0x6847a0: 0x54001a  div         $zero, $v0, $s4
    ctx->pc = 0x6847a0u;
    { int32_t divisor = GPR_S32(ctx, 20);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6847a4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x6847a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6847a8: 0x0  nop
    ctx->pc = 0x6847a8u;
    // NOP
    // 0x6847ac: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x6847acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x6847b0: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x6847b0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x6847b4: 0x1812  mflo        $v1
    ctx->pc = 0x6847b4u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x6847b8: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x6847B8u;
    SET_GPR_U32(ctx, 31, 0x6847C0u);
    ctx->pc = 0x6847BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6847B8u;
    // 0x6847bc: 0x60b02d  daddu       $s6, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x6847B8u, 0x6847C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6847C0u;
label_6847c0:
    // 0x6847c0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6847c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6847c4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6847c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6847c8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6847c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6847cc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6847CCu;
    SET_GPR_U32(ctx, 31, 0x6847D4u);
    ctx->pc = 0x6847D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6847CCu;
    // 0x6847d0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6847CCu, 0x6847D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6847D4u;
label_6847d4:
    // 0x6847d4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6847D4u;
    {
        const bool branch_taken_0x6847d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6847D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6847D4u;
        // 0x6847d8: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6847d4) {
            ctx->pc = 0x6847F4u;
            goto label_6847f4;
        }
    }
    ctx->pc = 0x6847DCu;
label_6847dc:
    // 0x6847dc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6847dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6847e0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6847e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6847e4: 0x24c684f0  addiu       $a2, $a2, -0x7B10
    ctx->pc = 0x6847e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294935792));
    // 0x6847e8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6847E8u;
    SET_GPR_U32(ctx, 31, 0x6847F0u);
    ctx->pc = 0x6847ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6847E8u;
    // 0x6847ec: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6847E8u, 0x6847F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6847F0u;
label_6847f0:
    // 0x6847f0: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x6847f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_6847f4:
    // 0x6847f4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6847f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6847f8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6847f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6847fc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6847fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x684800: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x684800u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x684804: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x684804u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x684808: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x684808u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68480c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x68480cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x684810: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x684810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x684814: 0x3e00008  jr          $ra
    ctx->pc = 0x684814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x684818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684814u;
        // 0x684818: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x684814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68481Cu;
    // 0x68481c: 0x0  nop
    ctx->pc = 0x68481cu;
    // NOP
}
