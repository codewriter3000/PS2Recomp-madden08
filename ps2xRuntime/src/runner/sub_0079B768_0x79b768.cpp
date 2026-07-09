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

// Function: sub_0079B768
// Address: 0x79b768 - 0x79b958
void sub_0079B768_0x79b768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079B768_0x79b768");
#endif

    switch (ctx->pc) {
        case 0x79b768u: goto label_79b768;
        case 0x79b76cu: goto label_79b76c;
        case 0x79b770u: goto label_79b770;
        case 0x79b774u: goto label_79b774;
        case 0x79b778u: goto label_79b778;
        case 0x79b77cu: goto label_79b77c;
        case 0x79b780u: goto label_79b780;
        case 0x79b784u: goto label_79b784;
        case 0x79b788u: goto label_79b788;
        case 0x79b78cu: goto label_79b78c;
        case 0x79b790u: goto label_79b790;
        case 0x79b794u: goto label_79b794;
        case 0x79b798u: goto label_79b798;
        case 0x79b79cu: goto label_79b79c;
        case 0x79b7a0u: goto label_79b7a0;
        case 0x79b7a4u: goto label_79b7a4;
        case 0x79b7a8u: goto label_79b7a8;
        case 0x79b7acu: goto label_79b7ac;
        case 0x79b7b0u: goto label_79b7b0;
        case 0x79b7b4u: goto label_79b7b4;
        case 0x79b7b8u: goto label_79b7b8;
        case 0x79b7bcu: goto label_79b7bc;
        case 0x79b7c0u: goto label_79b7c0;
        case 0x79b7c4u: goto label_79b7c4;
        case 0x79b7c8u: goto label_79b7c8;
        case 0x79b7ccu: goto label_79b7cc;
        case 0x79b7d0u: goto label_79b7d0;
        case 0x79b7d4u: goto label_79b7d4;
        case 0x79b7d8u: goto label_79b7d8;
        case 0x79b7dcu: goto label_79b7dc;
        case 0x79b7e0u: goto label_79b7e0;
        case 0x79b7e4u: goto label_79b7e4;
        case 0x79b7e8u: goto label_79b7e8;
        case 0x79b7ecu: goto label_79b7ec;
        case 0x79b7f0u: goto label_79b7f0;
        case 0x79b7f4u: goto label_79b7f4;
        case 0x79b7f8u: goto label_79b7f8;
        case 0x79b7fcu: goto label_79b7fc;
        case 0x79b800u: goto label_79b800;
        case 0x79b804u: goto label_79b804;
        case 0x79b808u: goto label_79b808;
        case 0x79b80cu: goto label_79b80c;
        case 0x79b810u: goto label_79b810;
        case 0x79b814u: goto label_79b814;
        case 0x79b818u: goto label_79b818;
        case 0x79b81cu: goto label_79b81c;
        case 0x79b820u: goto label_79b820;
        case 0x79b824u: goto label_79b824;
        case 0x79b828u: goto label_79b828;
        case 0x79b82cu: goto label_79b82c;
        case 0x79b830u: goto label_79b830;
        case 0x79b834u: goto label_79b834;
        case 0x79b838u: goto label_79b838;
        case 0x79b83cu: goto label_79b83c;
        case 0x79b840u: goto label_79b840;
        case 0x79b844u: goto label_79b844;
        case 0x79b848u: goto label_79b848;
        case 0x79b84cu: goto label_79b84c;
        case 0x79b850u: goto label_79b850;
        case 0x79b854u: goto label_79b854;
        case 0x79b858u: goto label_79b858;
        case 0x79b85cu: goto label_79b85c;
        case 0x79b860u: goto label_79b860;
        case 0x79b864u: goto label_79b864;
        case 0x79b868u: goto label_79b868;
        case 0x79b86cu: goto label_79b86c;
        case 0x79b870u: goto label_79b870;
        case 0x79b874u: goto label_79b874;
        case 0x79b878u: goto label_79b878;
        case 0x79b87cu: goto label_79b87c;
        case 0x79b880u: goto label_79b880;
        case 0x79b884u: goto label_79b884;
        case 0x79b888u: goto label_79b888;
        case 0x79b88cu: goto label_79b88c;
        case 0x79b890u: goto label_79b890;
        case 0x79b894u: goto label_79b894;
        case 0x79b898u: goto label_79b898;
        case 0x79b89cu: goto label_79b89c;
        case 0x79b8a0u: goto label_79b8a0;
        case 0x79b8a4u: goto label_79b8a4;
        case 0x79b8a8u: goto label_79b8a8;
        case 0x79b8acu: goto label_79b8ac;
        case 0x79b8b0u: goto label_79b8b0;
        case 0x79b8b4u: goto label_79b8b4;
        case 0x79b8b8u: goto label_79b8b8;
        case 0x79b8bcu: goto label_79b8bc;
        case 0x79b8c0u: goto label_79b8c0;
        case 0x79b8c4u: goto label_79b8c4;
        case 0x79b8c8u: goto label_79b8c8;
        case 0x79b8ccu: goto label_79b8cc;
        case 0x79b8d0u: goto label_79b8d0;
        case 0x79b8d4u: goto label_79b8d4;
        case 0x79b8d8u: goto label_79b8d8;
        case 0x79b8dcu: goto label_79b8dc;
        case 0x79b8e0u: goto label_79b8e0;
        case 0x79b8e4u: goto label_79b8e4;
        case 0x79b8e8u: goto label_79b8e8;
        case 0x79b8ecu: goto label_79b8ec;
        case 0x79b8f0u: goto label_79b8f0;
        case 0x79b8f4u: goto label_79b8f4;
        case 0x79b8f8u: goto label_79b8f8;
        case 0x79b8fcu: goto label_79b8fc;
        case 0x79b900u: goto label_79b900;
        case 0x79b904u: goto label_79b904;
        case 0x79b908u: goto label_79b908;
        case 0x79b90cu: goto label_79b90c;
        case 0x79b910u: goto label_79b910;
        case 0x79b914u: goto label_79b914;
        case 0x79b918u: goto label_79b918;
        case 0x79b91cu: goto label_79b91c;
        case 0x79b920u: goto label_79b920;
        case 0x79b924u: goto label_79b924;
        case 0x79b928u: goto label_79b928;
        case 0x79b92cu: goto label_79b92c;
        case 0x79b930u: goto label_79b930;
        case 0x79b934u: goto label_79b934;
        case 0x79b938u: goto label_79b938;
        case 0x79b93cu: goto label_79b93c;
        case 0x79b940u: goto label_79b940;
        case 0x79b944u: goto label_79b944;
        case 0x79b948u: goto label_79b948;
        case 0x79b94cu: goto label_79b94c;
        case 0x79b950u: goto label_79b950;
        case 0x79b954u: goto label_79b954;
        default: break;
    }

    ctx->pc = 0x79b768u;

label_79b768:
    // 0x79b768: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x79b768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_79b76c:
    // 0x79b76c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x79b76cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79b770:
    // 0x79b770: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79b770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79b774:
    // 0x79b774: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x79b774u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79b778:
    // 0x79b778: 0x25040020  addiu       $a0, $t0, 0x20
    ctx->pc = 0x79b778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
label_79b77c:
    // 0x79b77c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x79b77cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_79b780:
    // 0x79b780: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x79b780u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_79b784:
    // 0x79b784: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x79b784u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_79b788:
    // 0x79b788: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x79b788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_79b78c:
    // 0x79b78c: 0x63203  sra         $a2, $a2, 8
    ctx->pc = 0x79b78cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 8));
label_79b790:
    // 0x79b790: 0x739c3  sra         $a3, $a3, 7
    ctx->pc = 0x79b790u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 7));
label_79b794:
    // 0x79b794: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x79b794u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_79b798:
    // 0x79b798: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x79b798u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_79b79c:
    // 0x79b79c: 0x319c3  sra         $v1, $v1, 7
    ctx->pc = 0x79b79cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 7));
label_79b7a0:
    // 0x79b7a0: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x79b7a0u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_79b7a4:
    // 0x79b7a4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x79b7a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_79b7a8:
    // 0x79b7a8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x79b7a8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_79b7ac:
    // 0x79b7ac: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x79b7acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_79b7b0:
    // 0x79b7b0: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x79b7b0u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
label_79b7b4:
    // 0x79b7b4: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x79b7b4u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[2];
label_79b7b8:
    // 0x79b7b8: 0xe5000114  swc1        $f0, 0x114($t0)
    ctx->pc = 0x79b7b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 276), bits); }
label_79b7bc:
    // 0x79b7bc: 0xc1e6f9e  jal         func_79BE78
label_79b7c0:
    if (ctx->pc == 0x79B7C0u) {
        ctx->pc = 0x79B7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B7BCu;
        // 0x79b7c0: 0xe5010118  swc1        $f1, 0x118($t0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 280), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x79B7C4u;
        goto label_79b7c4;
    }
    ctx->pc = 0x79B7BCu;
    SET_GPR_U32(ctx, 31, 0x79B7C4u);
    ctx->pc = 0x79B7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B7BCu;
    // 0x79b7c0: 0xe5010118  swc1        $f1, 0x118($t0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 280), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x79BE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79BE78u, 0x79B7BCu, 0x79B7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79B7C4u;
label_79b7c4:
    // 0x79b7c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79b7c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79b7c8:
    // 0x79b7c8: 0x3e00008  jr          $ra
label_79b7cc:
    if (ctx->pc == 0x79B7CCu) {
        ctx->pc = 0x79B7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B7C8u;
        // 0x79b7cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79B7D0u;
        goto label_79b7d0;
    }
    ctx->pc = 0x79B7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79B7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B7C8u;
        // 0x79b7cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79B7D0u;
label_79b7d0:
    // 0x79b7d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x79b7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_79b7d4:
    // 0x79b7d4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x79b7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_79b7d8:
    // 0x79b7d8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x79b7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_79b7dc:
    // 0x79b7dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79b7dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_79b7e0:
    // 0x79b7e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x79b7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_79b7e4:
    // 0x79b7e4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79b7e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79b7e8:
    // 0x79b7e8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x79b7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_79b7ec:
    // 0x79b7ec: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x79b7ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_79b7f0:
    // 0x79b7f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79b7f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79b7f4:
    // 0x79b7f4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x79b7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_79b7f8:
    // 0x79b7f8: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
label_79b7fc:
    if (ctx->pc == 0x79B7FCu) {
        ctx->pc = 0x79B7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B7F8u;
        // 0x79b7fc: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79B800u;
        goto label_79b800;
    }
    ctx->pc = 0x79B7F8u;
    {
        const bool branch_taken_0x79b7f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B7F8u;
        // 0x79b7fc: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b7f8) {
            ctx->pc = 0x79B820u;
            goto label_79b820;
        }
    }
    ctx->pc = 0x79B800u;
label_79b800:
    // 0x79b800: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x79b800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_79b804:
    // 0x79b804: 0x9208001a  lbu         $t0, 0x1A($s0)
    ctx->pc = 0x79b804u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 26)));
label_79b808:
    // 0x79b808: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x79b808u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79b80c:
    // 0x79b80c: 0x40f809  jalr        $v0
label_79b810:
    if (ctx->pc == 0x79B810u) {
        ctx->pc = 0x79B810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B80Cu;
        // 0x79b810: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79B814u;
        goto label_79b814;
    }
    ctx->pc = 0x79B80Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79B814u);
        ctx->pc = 0x79B810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B80Cu;
        // 0x79b810: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B80Cu, 0x79B814u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79B814u;
label_79b814:
    // 0x79b814: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x79b814u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_79b818:
    // 0x79b818: 0x59400048  blezl       $t2, . + 4 + (0x48 << 2)
label_79b81c:
    if (ctx->pc == 0x79B81Cu) {
        ctx->pc = 0x79B81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B818u;
        // 0x79b81c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79B820u;
        goto label_79b820;
    }
    ctx->pc = 0x79B818u;
    {
        const bool branch_taken_0x79b818 = (GPR_S32(ctx, 10) <= 0);
        if (branch_taken_0x79b818) {
            ctx->pc = 0x79B81Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79B818u;
            // 0x79b81c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79B93Cu;
            goto label_79b93c;
        }
    }
    ctx->pc = 0x79B820u;
label_79b820:
    // 0x79b820: 0x240682d  daddu       $t5, $s2, $zero
    ctx->pc = 0x79b820u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_79b824:
    // 0x79b824: 0x260602d  daddu       $t4, $s3, $zero
    ctx->pc = 0x79b824u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79b828:
    // 0x79b828: 0x1a200042  blez        $s1, . + 4 + (0x42 << 2)
label_79b82c:
    if (ctx->pc == 0x79B82Cu) {
        ctx->pc = 0x79B82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B828u;
        // 0x79b82c: 0x220582d  daddu       $t3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79B830u;
        goto label_79b830;
    }
    ctx->pc = 0x79B828u;
    {
        const bool branch_taken_0x79b828 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x79B82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B828u;
        // 0x79b82c: 0x220582d  daddu       $t3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b828) {
            ctx->pc = 0x79B934u;
            goto label_79b934;
        }
    }
    ctx->pc = 0x79B830u;
label_79b830:
    // 0x79b830: 0x8e0f0028  lw          $t7, 0x28($s0)
    ctx->pc = 0x79b830u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_79b834:
    // 0x79b834: 0x260e0030  addiu       $t6, $s0, 0x30
    ctx->pc = 0x79b834u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_79b838:
    // 0x79b838: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x79b838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_79b83c:
    // 0x79b83c: 0x4f102a  slt         $v0, $v0, $t7
    ctx->pc = 0x79b83cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
label_79b840:
    // 0x79b840: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_79b844:
    if (ctx->pc == 0x79B844u) {
        ctx->pc = 0x79B844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B840u;
        // 0x79b844: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79B848u;
        goto label_79b848;
    }
    ctx->pc = 0x79B840u;
    {
        const bool branch_taken_0x79b840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x79b840) {
            ctx->pc = 0x79B844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79B840u;
            // 0x79b844: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79B848u;
            goto label_79b848;
        }
    }
    ctx->pc = 0x79B848u;
label_79b848:
    // 0x79b848: 0x8e090024  lw          $t1, 0x24($s0)
    ctx->pc = 0x79b848u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_79b84c:
    // 0x79b84c: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x79b84cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_79b850:
    // 0x79b850: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x79b850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_79b854:
    // 0x79b854: 0x92880  sll         $a1, $t1, 2
    ctx->pc = 0x79b854u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
label_79b858:
    // 0x79b858: 0x895023  subu        $t2, $a0, $t1
    ctx->pc = 0x79b858u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
label_79b85c:
    // 0x79b85c: 0x16a182a  slt         $v1, $t3, $t2
    ctx->pc = 0x79b85cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
label_79b860:
    // 0x79b860: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x79b860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_79b864:
    // 0x79b864: 0x163500b  movn        $t2, $t3, $v1
    ctx->pc = 0x79b864u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 11));
label_79b868:
    // 0x79b868: 0x140302d  daddu       $a2, $t2, $zero
    ctx->pc = 0x79b868u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_79b86c:
    // 0x79b86c: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x79b86cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_79b870:
    // 0x79b870: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x79b870u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_79b874:
    // 0x79b874: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x79b874u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_79b878:
    // 0x79b878: 0x1a0382d  daddu       $a3, $t5, $zero
    ctx->pc = 0x79b878u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_79b87c:
    // 0x79b87c: 0x180402d  daddu       $t0, $t4, $zero
    ctx->pc = 0x79b87cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_79b880:
    // 0x79b880: 0xc73020  add         $a2, $a2, $a3
    ctx->pc = 0x79b880u;
    {     int32_t rs_val = GPR_S32(ctx, 6);     int32_t rt_val = GPR_S32(ctx, 7);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 6, (int32_t)result);     } }
label_79b884:
    // 0x79b884: 0xd8810000  lqc2        $vf1, 0x0($a0)
    ctx->pc = 0x79b884u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
label_79b888:
    // 0x79b888: 0xd8a40000  lqc2        $vf4, 0x0($a1)
    ctx->pc = 0x79b888u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
label_79b88c:
    // 0x79b88c: 0xd8a50010  lqc2        $vf5, 0x10($a1)
    ctx->pc = 0x79b88cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
label_79b890:
    // 0x79b890: 0xd8a60020  lqc2        $vf6, 0x20($a1)
    ctx->pc = 0x79b890u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 32)));
label_79b894:
    // 0x79b894: 0xd8a70030  lqc2        $vf7, 0x30($a1)
    ctx->pc = 0x79b894u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 48)));
label_79b898:
    // 0x79b898: 0xd8e80000  lqc2        $vf8, 0x0($a3)
    ctx->pc = 0x79b898u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
label_79b89c:
    // 0x79b89c: 0xd8e90010  lqc2        $vf9, 0x10($a3)
    ctx->pc = 0x79b89cu;
    ctx->vu0_vf[9] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 16)));
label_79b8a0:
    // 0x79b8a0: 0xd8ea0020  lqc2        $vf10, 0x20($a3)
    ctx->pc = 0x79b8a0u;
    ctx->vu0_vf[10] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 32)));
label_79b8a4:
    // 0x79b8a4: 0xd8eb0030  lqc2        $vf11, 0x30($a3)
    ctx->pc = 0x79b8a4u;
    ctx->vu0_vf[11] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 48)));
label_79b8a8:
    // 0x79b8a8: 0x4be12318  vmulx.xyzw  $vf12, $vf4, $vf1x
    ctx->pc = 0x79b8a8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[12] = _mm_blendv_ps(ctx->vu0_vf[12], res, _mm_castsi128_ps(mask)); }
label_79b8ac:
    // 0x79b8ac: 0x4be12b58  vmulx.xyzw  $vf13, $vf5, $vf1x
    ctx->pc = 0x79b8acu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[13] = _mm_blendv_ps(ctx->vu0_vf[13], res, _mm_castsi128_ps(mask)); }
label_79b8b0:
    // 0x79b8b0: 0x4be13398  vmulx.xyzw  $vf14, $vf6, $vf1x
    ctx->pc = 0x79b8b0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[14] = _mm_blendv_ps(ctx->vu0_vf[14], res, _mm_castsi128_ps(mask)); }
label_79b8b4:
    // 0x79b8b4: 0x4be13bd8  vmulx.xyzw  $vf15, $vf7, $vf1x
    ctx->pc = 0x79b8b4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[15] = _mm_blendv_ps(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); }
label_79b8b8:
    // 0x79b8b8: 0x4be86328  vadd.xyzw   $vf12, $vf12, $vf8
    ctx->pc = 0x79b8b8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[12], ctx->vu0_vf[8]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[12] = PS2_VBLEND(ctx->vu0_vf[12], res, _mm_castsi128_ps(mask)); }
label_79b8bc:
    // 0x79b8bc: 0x4be96b68  vadd.xyzw   $vf13, $vf13, $vf9
    ctx->pc = 0x79b8bcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[13], ctx->vu0_vf[9]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[13] = PS2_VBLEND(ctx->vu0_vf[13], res, _mm_castsi128_ps(mask)); }
label_79b8c0:
    // 0x79b8c0: 0x4bea73a8  vadd.xyzw   $vf14, $vf14, $vf10
    ctx->pc = 0x79b8c0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[14], ctx->vu0_vf[10]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[14] = PS2_VBLEND(ctx->vu0_vf[14], res, _mm_castsi128_ps(mask)); }
label_79b8c4:
    // 0x79b8c4: 0x4beb7be8  vadd.xyzw   $vf15, $vf15, $vf11
    ctx->pc = 0x79b8c4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[15], ctx->vu0_vf[11]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[15] = PS2_VBLEND(ctx->vu0_vf[15], res, _mm_castsi128_ps(mask)); }
label_79b8c8:
    // 0x79b8c8: 0x4be16219  vmuly.xyzw  $vf8, $vf12, $vf1y
    ctx->pc = 0x79b8c8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[12], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
label_79b8cc:
    // 0x79b8cc: 0x4be16a59  vmuly.xyzw  $vf9, $vf13, $vf1y
    ctx->pc = 0x79b8ccu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[13], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); }
label_79b8d0:
    // 0x79b8d0: 0x4be17299  vmuly.xyzw  $vf10, $vf14, $vf1y
    ctx->pc = 0x79b8d0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[14], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[10] = _mm_blendv_ps(ctx->vu0_vf[10], res, _mm_castsi128_ps(mask)); }
label_79b8d4:
    // 0x79b8d4: 0x4be17ad9  vmuly.xyzw  $vf11, $vf15, $vf1y
    ctx->pc = 0x79b8d4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[15], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[11] = _mm_blendv_ps(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); }
label_79b8d8:
    // 0x79b8d8: 0x4be44228  vadd.xyzw   $vf8, $vf8, $vf4
    ctx->pc = 0x79b8d8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[8], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = PS2_VBLEND(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
label_79b8dc:
    // 0x79b8dc: 0x4be54a68  vadd.xyzw   $vf9, $vf9, $vf5
    ctx->pc = 0x79b8dcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[9], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[9] = PS2_VBLEND(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); }
label_79b8e0:
    // 0x79b8e0: 0x4be652a8  vadd.xyzw   $vf10, $vf10, $vf6
    ctx->pc = 0x79b8e0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[10], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[10] = PS2_VBLEND(ctx->vu0_vf[10], res, _mm_castsi128_ps(mask)); }
label_79b8e4:
    // 0x79b8e4: 0x4be75ae8  vadd.xyzw   $vf11, $vf11, $vf7
    ctx->pc = 0x79b8e4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[11], ctx->vu0_vf[7]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[11] = PS2_VBLEND(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); }
label_79b8e8:
    // 0x79b8e8: 0x20e70040  addi        $a3, $a3, 0x40
    ctx->pc = 0x79b8e8u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)64, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
label_79b8ec:
    // 0x79b8ec: 0x21080040  addi        $t0, $t0, 0x40
    ctx->pc = 0x79b8ecu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 8), (int32_t)64, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 8, (int32_t)tmp); }
label_79b8f0:
    // 0x79b8f0: 0xf8ac0000  sqc2        $vf12, 0x0($a1)
    ctx->pc = 0x79b8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[12]));
label_79b8f4:
    // 0x79b8f4: 0xf8ad0010  sqc2        $vf13, 0x10($a1)
    ctx->pc = 0x79b8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), _mm_castps_si128(ctx->vu0_vf[13]));
label_79b8f8:
    // 0x79b8f8: 0xf8ae0020  sqc2        $vf14, 0x20($a1)
    ctx->pc = 0x79b8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), _mm_castps_si128(ctx->vu0_vf[14]));
label_79b8fc:
    // 0x79b8fc: 0xf8af0030  sqc2        $vf15, 0x30($a1)
    ctx->pc = 0x79b8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 48), _mm_castps_si128(ctx->vu0_vf[15]));
label_79b900:
    // 0x79b900: 0xf908ffc0  sqc2        $vf8, -0x40($t0)
    ctx->pc = 0x79b900u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 4294967232), _mm_castps_si128(ctx->vu0_vf[8]));
label_79b904:
    // 0x79b904: 0xf909ffd0  sqc2        $vf9, -0x30($t0)
    ctx->pc = 0x79b904u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 4294967248), _mm_castps_si128(ctx->vu0_vf[9]));
label_79b908:
    // 0x79b908: 0xf90affe0  sqc2        $vf10, -0x20($t0)
    ctx->pc = 0x79b908u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 4294967264), _mm_castps_si128(ctx->vu0_vf[10]));
label_79b90c:
    // 0x79b90c: 0xf90bfff0  sqc2        $vf11, -0x10($t0)
    ctx->pc = 0x79b90cu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 4294967280), _mm_castps_si128(ctx->vu0_vf[11]));
label_79b910:
    // 0x79b910: 0x14c7ffdd  bne         $a2, $a3, . + 4 + (-0x23 << 2)
label_79b914:
    if (ctx->pc == 0x79B914u) {
        ctx->pc = 0x79B914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B910u;
        // 0x79b914: 0x20a50040  addi        $a1, $a1, 0x40 (Delay Slot)
        { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 5), (int32_t)64, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x79B918u;
        goto label_79b918;
    }
    ctx->pc = 0x79B910u;
    {
        const bool branch_taken_0x79b910 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
        ctx->pc = 0x79B914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B910u;
        // 0x79b914: 0x20a50040  addi        $a1, $a1, 0x40 (Delay Slot)
        { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 5), (int32_t)64, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b910) {
            ctx->pc = 0x79B888u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79b888;
        }
    }
    ctx->pc = 0x79B918u;
label_79b918:
    // 0x79b918: 0xa1880  sll         $v1, $t2, 2
    ctx->pc = 0x79b918u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
label_79b91c:
    // 0x79b91c: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x79b91cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
label_79b920:
    // 0x79b920: 0xae090024  sw          $t1, 0x24($s0)
    ctx->pc = 0x79b920u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 9));
label_79b924:
    // 0x79b924: 0x1836021  addu        $t4, $t4, $v1
    ctx->pc = 0x79b924u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
label_79b928:
    // 0x79b928: 0x16a5823  subu        $t3, $t3, $t2
    ctx->pc = 0x79b928u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
label_79b92c:
    // 0x79b92c: 0x1d60ffc2  bgtz        $t3, . + 4 + (-0x3E << 2)
label_79b930:
    if (ctx->pc == 0x79B930u) {
        ctx->pc = 0x79B930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B92Cu;
        // 0x79b930: 0x1a36821  addu        $t5, $t5, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79B934u;
        goto label_79b934;
    }
    ctx->pc = 0x79B92Cu;
    {
        const bool branch_taken_0x79b92c = (GPR_S32(ctx, 11) > 0);
        ctx->pc = 0x79B930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B92Cu;
        // 0x79b930: 0x1a36821  addu        $t5, $t5, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b92c) {
            ctx->pc = 0x79B838u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79b838;
        }
    }
    ctx->pc = 0x79B934u;
label_79b934:
    // 0x79b934: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x79b934u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_79b938:
    // 0x79b938: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x79b938u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_79b93c:
    // 0x79b93c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x79b93cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_79b940:
    // 0x79b940: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x79b940u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_79b944:
    // 0x79b944: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x79b944u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_79b948:
    // 0x79b948: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79b948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79b94c:
    // 0x79b94c: 0x3e00008  jr          $ra
label_79b950:
    if (ctx->pc == 0x79B950u) {
        ctx->pc = 0x79B950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B94Cu;
        // 0x79b950: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79B954u;
        goto label_79b954;
    }
    ctx->pc = 0x79B94Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79B950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B94Cu;
        // 0x79b950: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B94Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79B954u;
label_79b954:
    // 0x79b954: 0x0  nop
    ctx->pc = 0x79b954u;
    // NOP
}
