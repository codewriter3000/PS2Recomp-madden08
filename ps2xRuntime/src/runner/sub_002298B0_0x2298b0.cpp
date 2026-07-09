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

// Function: sub_002298B0
// Address: 0x2298b0 - 0x229b18
void sub_002298B0_0x2298b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002298B0_0x2298b0");
#endif

    switch (ctx->pc) {
        case 0x2298d0u: goto label_2298d0;
        case 0x2298e0u: goto label_2298e0;
        case 0x2298fcu: goto label_2298fc;
        case 0x229930u: goto label_229930;
        case 0x22994cu: goto label_22994c;
        case 0x229954u: goto label_229954;
        case 0x22996cu: goto label_22996c;
        case 0x229984u: goto label_229984;
        case 0x22999cu: goto label_22999c;
        case 0x2299c8u: goto label_2299c8;
        case 0x2299e0u: goto label_2299e0;
        case 0x2299f4u: goto label_2299f4;
        case 0x229a04u: goto label_229a04;
        case 0x229a14u: goto label_229a14;
        case 0x229a24u: goto label_229a24;
        case 0x229a50u: goto label_229a50;
        case 0x229a58u: goto label_229a58;
        case 0x229a60u: goto label_229a60;
        case 0x229a68u: goto label_229a68;
        case 0x229a70u: goto label_229a70;
        case 0x229aa4u: goto label_229aa4;
        case 0x229ab4u: goto label_229ab4;
        case 0x229accu: goto label_229acc;
        case 0x229ae8u: goto label_229ae8;
        case 0x229af4u: goto label_229af4;
        default: break;
    }

    ctx->pc = 0x2298b0u;

    // 0x2298b0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2298b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2298b4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2298b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x2298b8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2298b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x2298bc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2298bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x2298c0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2298c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x2298c4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2298c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2298c8: 0xc08a5ee  jal         func_2297B8
    ctx->pc = 0x2298C8u;
    SET_GPR_U32(ctx, 31, 0x2298D0u);
    ctx->pc = 0x2297B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2297B8u, 0x2298C8u, 0x2298D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2298D0u;
label_2298d0:
    // 0x2298d0: 0x10400089  beqz        $v0, . + 4 + (0x89 << 2)
    ctx->pc = 0x2298D0u;
    {
        const bool branch_taken_0x2298d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2298D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2298D0u;
        // 0x2298d4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2298d0) {
            ctx->pc = 0x229AF8u;
            goto label_229af8;
        }
    }
    ctx->pc = 0x2298D8u;
    // 0x2298d8: 0xc08a616  jal         func_229858
    ctx->pc = 0x2298D8u;
    SET_GPR_U32(ctx, 31, 0x2298E0u);
    ctx->pc = 0x229858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229858u, 0x2298D8u, 0x2298E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2298E0u;
label_2298e0:
    // 0x2298e0: 0x10400084  beqz        $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x2298E0u;
    {
        const bool branch_taken_0x2298e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2298E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2298E0u;
        // 0x2298e4: 0x8f83d9f8  lw          $v1, -0x2608($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2298e0) {
            ctx->pc = 0x229AF4u;
            goto label_229af4;
        }
    }
    ctx->pc = 0x2298E8u;
    // 0x2298e8: 0x906201bc  lbu         $v0, 0x1BC($v1)
    ctx->pc = 0x2298e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 444)));
    // 0x2298ec: 0x10400063  beqz        $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x2298ECu;
    {
        const bool branch_taken_0x2298ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2298F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2298ECu;
        // 0x2298f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2298ec) {
            ctx->pc = 0x229A7Cu;
            goto label_229a7c;
        }
    }
    ctx->pc = 0x2298F4u;
    // 0x2298f4: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x2298F4u;
    SET_GPR_U32(ctx, 31, 0x2298FCu);
    ctx->pc = 0x2298F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2298F4u;
    // 0x2298f8: 0xa062000c  sb          $v0, 0xC($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x2298F4u, 0x2298FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2298FCu;
label_2298fc:
    // 0x2298fc: 0x8f86d9f8  lw          $a2, -0x2608($gp)
    ctx->pc = 0x2298fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957560)));
    // 0x229900: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x229900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x229904: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x229904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x229908: 0x90c40010  lbu         $a0, 0x10($a2)
    ctx->pc = 0x229908u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x22990c: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x22990cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
    // 0x229910: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x229910u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
    // 0x229914: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x229914u;
    {
        const bool branch_taken_0x229914 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x229918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229914u;
        // 0x229918: 0xacc50000  sw          $a1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229914) {
            ctx->pc = 0x229938u;
            goto label_229938;
        }
    }
    ctx->pc = 0x22991Cu;
    // 0x22991c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22991cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x229920: 0x24c401b7  addiu       $a0, $a2, 0x1B7
    ctx->pc = 0x229920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 439));
    // 0x229924: 0x24a5b170  addiu       $a1, $a1, -0x4E90
    ctx->pc = 0x229924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947184));
    // 0x229928: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x229928u;
    SET_GPR_U32(ctx, 31, 0x229930u);
    ctx->pc = 0x22992Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229928u;
    // 0x22992c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x229928u, 0x229930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229930u;
label_229930:
    // 0x229930: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x229930u;
    {
        const bool branch_taken_0x229930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229930) {
            ctx->pc = 0x22994Cu;
            goto label_22994c;
        }
    }
    ctx->pc = 0x229938u;
label_229938:
    // 0x229938: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x229938u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22993c: 0x24c401b7  addiu       $a0, $a2, 0x1B7
    ctx->pc = 0x22993cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 439));
    // 0x229940: 0x24a5b178  addiu       $a1, $a1, -0x4E88
    ctx->pc = 0x229940u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947192));
    // 0x229944: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x229944u;
    SET_GPR_U32(ctx, 31, 0x22994Cu);
    ctx->pc = 0x229948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229944u;
    // 0x229948: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x229944u, 0x22994Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22994Cu;
label_22994c:
    // 0x22994c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x22994Cu;
    SET_GPR_U32(ctx, 31, 0x229954u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x22994Cu, 0x229954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229954u;
label_229954:
    // 0x229954: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x229954u;
    {
        const bool branch_taken_0x229954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x229958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229954u;
        // 0x229958: 0x8f82d9f8  lw          $v0, -0x2608($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229954) {
            ctx->pc = 0x2299E8u;
            goto label_2299e8;
        }
    }
    ctx->pc = 0x22995Cu;
    // 0x22995c: 0x24420018  addiu       $v0, $v0, 0x18
    ctx->pc = 0x22995cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x229960: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x229960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x229964: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x229964u;
    SET_GPR_U32(ctx, 31, 0x22996Cu);
    ctx->pc = 0x229968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229964u;
    // 0x229968: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x229964u, 0x22996Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22996Cu;
label_22996c:
    // 0x22996c: 0x8f83d9f8  lw          $v1, -0x2608($gp)
    ctx->pc = 0x22996cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957560)));
    // 0x229970: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x229970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x229974: 0x24630027  addiu       $v1, $v1, 0x27
    ctx->pc = 0x229974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 39));
    // 0x229978: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x229978u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x22997c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x22997Cu;
    SET_GPR_U32(ctx, 31, 0x229984u);
    ctx->pc = 0x229980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22997Cu;
    // 0x229980: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x22997Cu, 0x229984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229984u;
label_229984:
    // 0x229984: 0x8f83d9f8  lw          $v1, -0x2608($gp)
    ctx->pc = 0x229984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957560)));
    // 0x229988: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x229988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x22998c: 0x24630153  addiu       $v1, $v1, 0x153
    ctx->pc = 0x22998cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 339));
    // 0x229990: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x229990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229994: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x229994u;
    SET_GPR_U32(ctx, 31, 0x22999Cu);
    ctx->pc = 0x229998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229994u;
    // 0x229998: 0xafa30038  sw          $v1, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x229994u, 0x22999Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22999Cu;
label_22999c:
    // 0x22999c: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x22999cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2299a0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2299a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2299a4: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x2299a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2299a8: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x2299a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x2299ac: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x2299acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x2299b0: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x2299b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x2299b4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2299b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x2299b8: 0x8f82d9f8  lw          $v0, -0x2608($gp)
    ctx->pc = 0x2299b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957560)));
    // 0x2299bc: 0x90430010  lbu         $v1, 0x10($v0)
    ctx->pc = 0x2299bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2299c0: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x2299C0u;
    SET_GPR_U32(ctx, 31, 0x2299C8u);
    ctx->pc = 0x2299C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2299C0u;
    // 0x2299c4: 0xafa3000c  sw          $v1, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x2299C0u, 0x2299C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2299C8u;
label_2299c8:
    // 0x2299c8: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x2299c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x2299cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2299ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2299d0: 0x34a5002f  ori         $a1, $a1, 0x2F
    ctx->pc = 0x2299d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)47);
    // 0x2299d4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x2299d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2299d8: 0xc1fa440  jal         func_7E9100
    ctx->pc = 0x2299D8u;
    SET_GPR_U32(ctx, 31, 0x2299E0u);
    ctx->pc = 0x2299DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2299D8u;
    // 0x2299dc: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9100u, 0x2299D8u, 0x2299E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2299E0u;
label_2299e0:
    // 0x2299e0: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2299E0u;
    {
        const bool branch_taken_0x2299e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2299E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2299E0u;
        // 0x2299e4: 0x8f82d9f8  lw          $v0, -0x2608($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2299e0) {
            ctx->pc = 0x229A74u;
            goto label_229a74;
        }
    }
    ctx->pc = 0x2299E8u;
label_2299e8:
    // 0x2299e8: 0x8f84d9f8  lw          $a0, -0x2608($gp)
    ctx->pc = 0x2299e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957560)));
    // 0x2299ec: 0xc0cb7be  jal         func_32DEF8
    ctx->pc = 0x2299ECu;
    SET_GPR_U32(ctx, 31, 0x2299F4u);
    ctx->pc = 0x2299F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2299ECu;
    // 0x2299f0: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32DEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32DEF8u, 0x2299ECu, 0x2299F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2299F4u;
label_2299f4:
    // 0x2299f4: 0x8f84d9f8  lw          $a0, -0x2608($gp)
    ctx->pc = 0x2299f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957560)));
    // 0x2299f8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2299f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2299fc: 0xc0cb7be  jal         func_32DEF8
    ctx->pc = 0x2299FCu;
    SET_GPR_U32(ctx, 31, 0x229A04u);
    ctx->pc = 0x229A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2299FCu;
    // 0x229a00: 0x24840027  addiu       $a0, $a0, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32DEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32DEF8u, 0x2299FCu, 0x229A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229A04u;
label_229a04:
    // 0x229a04: 0x8f84d9f8  lw          $a0, -0x2608($gp)
    ctx->pc = 0x229a04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957560)));
    // 0x229a08: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x229a08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229a0c: 0xc0cb7be  jal         func_32DEF8
    ctx->pc = 0x229A0Cu;
    SET_GPR_U32(ctx, 31, 0x229A14u);
    ctx->pc = 0x229A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229A0Cu;
    // 0x229a10: 0x24840153  addiu       $a0, $a0, 0x153 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 339));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32DEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32DEF8u, 0x229A0Cu, 0x229A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229A14u;
label_229a14:
    // 0x229a14: 0x8f84d9f8  lw          $a0, -0x2608($gp)
    ctx->pc = 0x229a14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957560)));
    // 0x229a18: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x229a18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229a1c: 0xc0cb7be  jal         func_32DEF8
    ctx->pc = 0x229A1Cu;
    SET_GPR_U32(ctx, 31, 0x229A24u);
    ctx->pc = 0x229A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229A1Cu;
    // 0x229a20: 0x248401b7  addiu       $a0, $a0, 0x1B7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 439));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32DEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32DEF8u, 0x229A1Cu, 0x229A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229A24u;
label_229a24:
    // 0x229a24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x229a24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229a28: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x229a28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x229a2c: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x229a2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229a30: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x229a30u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229a34: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x229a34u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229a38: 0x200582d  daddu       $t3, $s0, $zero
    ctx->pc = 0x229a38u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229a3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x229a3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229a40: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x229a40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229a44: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x229a44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x229a48: 0xc0b5ed2  jal         func_2D7B48
    ctx->pc = 0x229A48u;
    SET_GPR_U32(ctx, 31, 0x229A50u);
    ctx->pc = 0x229A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229A48u;
    // 0x229a4c: 0x248461b0  addiu       $a0, $a0, 0x61B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D7B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D7B48u, 0x229A48u, 0x229A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229A50u;
label_229a50:
    // 0x229a50: 0xc0cae50  jal         func_32B940
    ctx->pc = 0x229A50u;
    SET_GPR_U32(ctx, 31, 0x229A58u);
    ctx->pc = 0x229A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229A50u;
    // 0x229a54: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B940u, 0x229A50u, 0x229A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229A58u;
label_229a58:
    // 0x229a58: 0xc0cae50  jal         func_32B940
    ctx->pc = 0x229A58u;
    SET_GPR_U32(ctx, 31, 0x229A60u);
    ctx->pc = 0x229A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229A58u;
    // 0x229a5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B940u, 0x229A58u, 0x229A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229A60u;
label_229a60:
    // 0x229a60: 0xc0cae50  jal         func_32B940
    ctx->pc = 0x229A60u;
    SET_GPR_U32(ctx, 31, 0x229A68u);
    ctx->pc = 0x229A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229A60u;
    // 0x229a64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B940u, 0x229A60u, 0x229A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229A68u;
label_229a68:
    // 0x229a68: 0xc0cae50  jal         func_32B940
    ctx->pc = 0x229A68u;
    SET_GPR_U32(ctx, 31, 0x229A70u);
    ctx->pc = 0x229A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229A68u;
    // 0x229a6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B940u, 0x229A68u, 0x229A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229A70u;
label_229a70:
    // 0x229a70: 0x8f82d9f8  lw          $v0, -0x2608($gp)
    ctx->pc = 0x229a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957560)));
label_229a74:
    // 0x229a74: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x229A74u;
    {
        const bool branch_taken_0x229a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229A74u;
        // 0x229a78: 0xa04001bc  sb          $zero, 0x1BC($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 444), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229a74) {
            ctx->pc = 0x229AF4u;
            goto label_229af4;
        }
    }
    ctx->pc = 0x229A7Cu;
label_229a7c:
    // 0x229a7c: 0x906201bd  lbu         $v0, 0x1BD($v1)
    ctx->pc = 0x229a7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 445)));
    // 0x229a80: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x229A80u;
    {
        const bool branch_taken_0x229a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x229A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229A80u;
        // 0x229a84: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229a80) {
            ctx->pc = 0x229AF8u;
            goto label_229af8;
        }
    }
    ctx->pc = 0x229A88u;
    // 0x229a88: 0xa06001bd  sb          $zero, 0x1BD($v1)
    ctx->pc = 0x229a88u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 445), (uint8_t)GPR_U32(ctx, 0));
    // 0x229a8c: 0x8f82d9f8  lw          $v0, -0x2608($gp)
    ctx->pc = 0x229a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957560)));
    // 0x229a90: 0xa040000c  sb          $zero, 0xC($v0)
    ctx->pc = 0x229a90u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x229a94: 0x8f83d9f8  lw          $v1, -0x2608($gp)
    ctx->pc = 0x229a94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957560)));
    // 0x229a98: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x229a98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x229a9c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x229A9Cu;
    SET_GPR_U32(ctx, 31, 0x229AA4u);
    ctx->pc = 0x229AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229A9Cu;
    // 0x229aa0: 0xac600004  sw          $zero, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x229A9Cu, 0x229AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229AA4u;
label_229aa4:
    // 0x229aa4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x229AA4u;
    {
        const bool branch_taken_0x229aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x229AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229AA4u;
        // 0x229aa8: 0x3c040014  lui         $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229aa4) {
            ctx->pc = 0x229AD4u;
            goto label_229ad4;
        }
    }
    ctx->pc = 0x229AACu;
    // 0x229aac: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x229AACu;
    SET_GPR_U32(ctx, 31, 0x229AB4u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x229AACu, 0x229AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229AB4u;
label_229ab4:
    // 0x229ab4: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x229ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x229ab8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x229ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229abc: 0x34a50031  ori         $a1, $a1, 0x31
    ctx->pc = 0x229abcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)49);
    // 0x229ac0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x229ac0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229ac4: 0xc1fa440  jal         func_7E9100
    ctx->pc = 0x229AC4u;
    SET_GPR_U32(ctx, 31, 0x229ACCu);
    ctx->pc = 0x229AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229AC4u;
    // 0x229ac8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9100u, 0x229AC4u, 0x229ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229ACCu;
label_229acc:
    // 0x229acc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x229ACCu;
    {
        const bool branch_taken_0x229acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229ACCu;
        // 0x229ad0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229acc) {
            ctx->pc = 0x229AECu;
            goto label_229aec;
        }
    }
    ctx->pc = 0x229AD4u;
label_229ad4:
    // 0x229ad4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x229ad4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229ad8: 0x248461c8  addiu       $a0, $a0, 0x61C8
    ctx->pc = 0x229ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25032));
    // 0x229adc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x229adcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229ae0: 0xc0b5ed2  jal         func_2D7B48
    ctx->pc = 0x229AE0u;
    SET_GPR_U32(ctx, 31, 0x229AE8u);
    ctx->pc = 0x229AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229AE0u;
    // 0x229ae4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D7B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D7B48u, 0x229AE0u, 0x229AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229AE8u;
label_229ae8:
    // 0x229ae8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x229ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_229aec:
    // 0x229aec: 0xc08a6ca  jal         func_229B28
    ctx->pc = 0x229AECu;
    SET_GPR_U32(ctx, 31, 0x229AF4u);
    ctx->pc = 0x229AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229AECu;
    // 0x229af0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229B28u, 0x229AECu, 0x229AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229AF4u;
label_229af4:
    // 0x229af4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x229af4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_229af8:
    // 0x229af8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x229af8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x229afc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x229afcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x229b00: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x229b00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x229b04: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x229b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x229b08: 0x3e00008  jr          $ra
    ctx->pc = 0x229B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x229B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229B08u;
        // 0x229b0c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x229B10u;
    // 0x229b10: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x229b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x229b14: 0x0  nop
    ctx->pc = 0x229b14u;
    // NOP
}
