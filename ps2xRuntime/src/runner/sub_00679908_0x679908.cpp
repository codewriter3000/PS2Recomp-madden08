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

// Function: sub_00679908
// Address: 0x679908 - 0x679ad8
void sub_00679908_0x679908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00679908_0x679908");
#endif

    switch (ctx->pc) {
        case 0x67997cu: goto label_67997c;
        case 0x6799a4u: goto label_6799a4;
        case 0x6799c0u: goto label_6799c0;
        case 0x6799d0u: goto label_6799d0;
        case 0x6799e0u: goto label_6799e0;
        case 0x6799f0u: goto label_6799f0;
        case 0x679a00u: goto label_679a00;
        case 0x679a10u: goto label_679a10;
        case 0x679a20u: goto label_679a20;
        case 0x679a30u: goto label_679a30;
        case 0x679a48u: goto label_679a48;
        case 0x679a64u: goto label_679a64;
        case 0x679a74u: goto label_679a74;
        case 0x679a7cu: goto label_679a7c;
        case 0x679a90u: goto label_679a90;
        case 0x679ab8u: goto label_679ab8;
        default: break;
    }

    ctx->pc = 0x679908u;

    // 0x679908: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x679908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x67990c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x67990cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x679910: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x679910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x679914: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x679914u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679918: 0xffa50088  sd          $a1, 0x88($sp)
    ctx->pc = 0x679918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 5));
    // 0x67991c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x67991cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679920: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x679920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x679924: 0x27a50088  addiu       $a1, $sp, 0x88
    ctx->pc = 0x679924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x679928: 0xffa60090  sd          $a2, 0x90($sp)
    ctx->pc = 0x679928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 6));
    // 0x67992c: 0x2e22003f  sltiu       $v0, $s1, 0x3F
    ctx->pc = 0x67992cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)63) ? 1 : 0);
    // 0x679930: 0xffa70098  sd          $a3, 0x98($sp)
    ctx->pc = 0x679930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 7));
    // 0x679934: 0xffa800a0  sd          $t0, 0xA0($sp)
    ctx->pc = 0x679934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 8));
    // 0x679938: 0xffa900a8  sd          $t1, 0xA8($sp)
    ctx->pc = 0x679938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 9));
    // 0x67993c: 0xffaa00b0  sd          $t2, 0xB0($sp)
    ctx->pc = 0x67993cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 10));
    // 0x679940: 0xffab00b8  sd          $t3, 0xB8($sp)
    ctx->pc = 0x679940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 11));
    // 0x679944: 0xe7ac0078  swc1        $f12, 0x78($sp)
    ctx->pc = 0x679944u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x679948: 0xe7ae007c  swc1        $f14, 0x7C($sp)
    ctx->pc = 0x679948u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x67994c: 0xe7b00080  swc1        $f16, 0x80($sp)
    ctx->pc = 0x67994cu;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x679950: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x679950u;
    {
        const bool branch_taken_0x679950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x679954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679950u;
        // 0x679954: 0xe7b20084  swc1        $f18, 0x84($sp) (Delay Slot)
        { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x679950) {
            ctx->pc = 0x679A94u;
            goto label_679a94;
        }
    }
    ctx->pc = 0x679958u;
    // 0x679958: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x679958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x67995c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x67995cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x679960: 0x24427e90  addiu       $v0, $v0, 0x7E90
    ctx->pc = 0x679960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32400));
    // 0x679964: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x679964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x679968: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x679968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x67996c: 0x800008  jr          $a0
    ctx->pc = 0x67996Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x679974u: goto label_679974;
            case 0x679984u: goto label_679984;
            case 0x6799C8u: goto label_6799c8;
            case 0x6799D8u: goto label_6799d8;
            case 0x6799E8u: goto label_6799e8;
            case 0x6799F8u: goto label_6799f8;
            case 0x679A08u: goto label_679a08;
            case 0x679A18u: goto label_679a18;
            case 0x679A28u: goto label_679a28;
            case 0x679A38u: goto label_679a38;
            case 0x679A6Cu: goto label_679a6c;
            case 0x679A84u: goto label_679a84;
            case 0x679A94u: goto label_679a94;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67996Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x679974u;
label_679974:
    // 0x679974: 0xc19e5c0  jal         func_679700
    ctx->pc = 0x679974u;
    SET_GPR_U32(ctx, 31, 0x67997Cu);
    ctx->pc = 0x679978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679974u;
    // 0x679978: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679700u, 0x679974u, 0x67997Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67997Cu;
label_67997c:
    // 0x67997c: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x67997Cu;
    {
        const bool branch_taken_0x67997c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x679980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67997Cu;
        // 0x679980: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67997c) {
            ctx->pc = 0x679A94u;
            goto label_679a94;
        }
    }
    ctx->pc = 0x679984u;
label_679984:
    // 0x679984: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x679984u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x679988: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x679988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x67998c: 0x24a57e50  addiu       $a1, $a1, 0x7E50
    ctx->pc = 0x67998cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32336));
    // 0x679990: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x679990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x679994: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x679994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679998: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x679998u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67999c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67999Cu;
    SET_GPR_U32(ctx, 31, 0x6799A4u);
    ctx->pc = 0x6799A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67999Cu;
    // 0x6799a0: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67999Cu, 0x6799A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6799A4u;
label_6799a4:
    // 0x6799a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6799a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6799a8: 0x1600003b  bnez        $s0, . + 4 + (0x3B << 2)
    ctx->pc = 0x6799A8u;
    {
        const bool branch_taken_0x6799a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6799ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6799A8u;
        // 0x6799ac: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6799a8) {
            ctx->pc = 0x679A98u;
            goto label_679a98;
        }
    }
    ctx->pc = 0x6799B0u;
    // 0x6799b0: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x6799b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6799b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6799b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6799b8: 0xc19e5c0  jal         func_679700
    ctx->pc = 0x6799B8u;
    SET_GPR_U32(ctx, 31, 0x6799C0u);
    ctx->pc = 0x6799BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6799B8u;
    // 0x6799bc: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679700u, 0x6799B8u, 0x6799C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6799C0u;
label_6799c0:
    // 0x6799c0: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x6799C0u;
    {
        const bool branch_taken_0x6799c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6799C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6799C0u;
        // 0x6799c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6799c0) {
            ctx->pc = 0x679A94u;
            goto label_679a94;
        }
    }
    ctx->pc = 0x6799C8u;
label_6799c8:
    // 0x6799c8: 0xc087cf6  jal         func_21F3D8
    ctx->pc = 0x6799C8u;
    SET_GPR_U32(ctx, 31, 0x6799D0u);
    ctx->pc = 0x6799CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6799C8u;
    // 0x6799cc: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F3D8u, 0x6799C8u, 0x6799D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6799D0u;
label_6799d0:
    // 0x6799d0: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x6799D0u;
    {
        const bool branch_taken_0x6799d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6799D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6799D0u;
        // 0x6799d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6799d0) {
            ctx->pc = 0x679A94u;
            goto label_679a94;
        }
    }
    ctx->pc = 0x6799D8u;
label_6799d8:
    // 0x6799d8: 0xc19e966  jal         func_67A598
    ctx->pc = 0x6799D8u;
    SET_GPR_U32(ctx, 31, 0x6799E0u);
    ctx->pc = 0x6799DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6799D8u;
    // 0x6799dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A598u, 0x6799D8u, 0x6799E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6799E0u;
label_6799e0:
    // 0x6799e0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x6799E0u;
    {
        const bool branch_taken_0x6799e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6799E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6799E0u;
        // 0x6799e4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6799e0) {
            ctx->pc = 0x679A94u;
            goto label_679a94;
        }
    }
    ctx->pc = 0x6799E8u;
label_6799e8:
    // 0x6799e8: 0xc08963c  jal         func_2258F0
    ctx->pc = 0x6799E8u;
    SET_GPR_U32(ctx, 31, 0x6799F0u);
    ctx->pc = 0x2258F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2258F0u, 0x6799E8u, 0x6799F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6799F0u;
label_6799f0:
    // 0x6799f0: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x6799F0u;
    {
        const bool branch_taken_0x6799f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6799F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6799F0u;
        // 0x6799f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6799f0) {
            ctx->pc = 0x679A94u;
            goto label_679a94;
        }
    }
    ctx->pc = 0x6799F8u;
label_6799f8:
    // 0x6799f8: 0xc0895b0  jal         func_2256C0
    ctx->pc = 0x6799F8u;
    SET_GPR_U32(ctx, 31, 0x679A00u);
    ctx->pc = 0x6799FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6799F8u;
    // 0x6799fc: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2256C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2256C0u, 0x6799F8u, 0x679A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679A00u;
label_679a00:
    // 0x679a00: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x679A00u;
    {
        const bool branch_taken_0x679a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x679A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679A00u;
        // 0x679a04: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679a00) {
            ctx->pc = 0x679A94u;
            goto label_679a94;
        }
    }
    ctx->pc = 0x679A08u;
label_679a08:
    // 0x679a08: 0xc087f64  jal         func_21FD90
    ctx->pc = 0x679A08u;
    SET_GPR_U32(ctx, 31, 0x679A10u);
    ctx->pc = 0x679A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679A08u;
    // 0x679a0c: 0x24110040  addiu       $s1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21FD90u, 0x679A08u, 0x679A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679A10u;
label_679a10:
    // 0x679a10: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x679A10u;
    {
        const bool branch_taken_0x679a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x679A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679A10u;
        // 0x679a14: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679a10) {
            ctx->pc = 0x679A98u;
            goto label_679a98;
        }
    }
    ctx->pc = 0x679A18u;
label_679a18:
    // 0x679a18: 0xc089fdc  jal         func_227F70
    ctx->pc = 0x679A18u;
    SET_GPR_U32(ctx, 31, 0x679A20u);
    ctx->pc = 0x679A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679A18u;
    // 0x679a1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227F70u, 0x679A18u, 0x679A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679A20u;
label_679a20:
    // 0x679a20: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x679A20u;
    {
        const bool branch_taken_0x679a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x679A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679A20u;
        // 0x679a24: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679a20) {
            ctx->pc = 0x679A98u;
            goto label_679a98;
        }
    }
    ctx->pc = 0x679A28u;
label_679a28:
    // 0x679a28: 0xc19e5c0  jal         func_679700
    ctx->pc = 0x679A28u;
    SET_GPR_U32(ctx, 31, 0x679A30u);
    ctx->pc = 0x679A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679A28u;
    // 0x679a2c: 0x24040038  addiu       $a0, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679700u, 0x679A28u, 0x679A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679A30u;
label_679a30:
    // 0x679a30: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x679A30u;
    {
        const bool branch_taken_0x679a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x679A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679A30u;
        // 0x679a34: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679a30) {
            ctx->pc = 0x679A94u;
            goto label_679a94;
        }
    }
    ctx->pc = 0x679A38u;
label_679a38:
    // 0x679a38: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x679a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x679a3c: 0x37a40008  ori         $a0, $sp, 0x8
    ctx->pc = 0x679a3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x679a40: 0xc0887ac  jal         func_221EB0
    ctx->pc = 0x679A40u;
    SET_GPR_U32(ctx, 31, 0x679A48u);
    ctx->pc = 0x679A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679A40u;
    // 0x679a44: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221EB0u, 0x679A40u, 0x679A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679A48u;
label_679a48:
    // 0x679a48: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x679a48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x679a4c: 0x2463ff82  addiu       $v1, $v1, -0x7E
    ctx->pc = 0x679a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967170));
    // 0x679a50: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x679a50u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x679a54: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x679A54u;
    {
        const bool branch_taken_0x679a54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x679A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679A54u;
        // 0x679a58: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679a54) {
            ctx->pc = 0x679A98u;
            goto label_679a98;
        }
    }
    ctx->pc = 0x679A5Cu;
    // 0x679a5c: 0xc0887f2  jal         func_221FC8
    ctx->pc = 0x679A5Cu;
    SET_GPR_U32(ctx, 31, 0x679A64u);
    ctx->pc = 0x221FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221FC8u, 0x679A5Cu, 0x679A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679A64u;
label_679a64:
    // 0x679a64: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x679A64u;
    {
        const bool branch_taken_0x679a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x679A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679A64u;
        // 0x679a68: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679a64) {
            ctx->pc = 0x679A94u;
            goto label_679a94;
        }
    }
    ctx->pc = 0x679A6Cu;
label_679a6c:
    // 0x679a6c: 0xc08a3ea  jal         func_228FA8
    ctx->pc = 0x679A6Cu;
    SET_GPR_U32(ctx, 31, 0x679A74u);
    ctx->pc = 0x228FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228FA8u, 0x679A6Cu, 0x679A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679A74u;
label_679a74:
    // 0x679a74: 0xc08a41a  jal         func_229068
    ctx->pc = 0x679A74u;
    SET_GPR_U32(ctx, 31, 0x679A7Cu);
    ctx->pc = 0x229068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229068u, 0x679A74u, 0x679A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679A7Cu;
label_679a7c:
    // 0x679a7c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x679A7Cu;
    {
        const bool branch_taken_0x679a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x679A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679A7Cu;
        // 0x679a80: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679a7c) {
            ctx->pc = 0x679A94u;
            goto label_679a94;
        }
    }
    ctx->pc = 0x679A84u;
label_679a84:
    // 0x679a84: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x679a84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x679a88: 0xc087cc4  jal         func_21F310
    ctx->pc = 0x679A88u;
    SET_GPR_U32(ctx, 31, 0x679A90u);
    ctx->pc = 0x679A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679A88u;
    // 0x679a8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21F310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F310u, 0x679A88u, 0x679A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679A90u;
label_679a90:
    // 0x679a90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x679a90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_679a94:
    // 0x679a94: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x679a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_679a98:
    // 0x679a98: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x679A98u;
    {
        const bool branch_taken_0x679a98 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x679A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679A98u;
        // 0x679a9c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679a98) {
            ctx->pc = 0x679AC0u;
            goto label_679ac0;
        }
    }
    ctx->pc = 0x679AA0u;
    // 0x679aa0: 0x56000008  bnel        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x679AA0u;
    {
        const bool branch_taken_0x679aa0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x679aa0) {
            ctx->pc = 0x679AA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x679AA0u;
            // 0x679aa4: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x679AC4u;
            goto label_679ac4;
        }
    }
    ctx->pc = 0x679AA8u;
    // 0x679aa8: 0xafb1000c  sw          $s1, 0xC($sp)
    ctx->pc = 0x679aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 17));
    // 0x679aac: 0x24040043  addiu       $a0, $zero, 0x43
    ctx->pc = 0x679aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x679ab0: 0xc197a10  jal         func_65E840
    ctx->pc = 0x679AB0u;
    SET_GPR_U32(ctx, 31, 0x679AB8u);
    ctx->pc = 0x679AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x679AB0u;
    // 0x679ab4: 0x37a5000c  ori         $a1, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x679AB0u, 0x679AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679AB8u;
label_679ab8:
    // 0x679ab8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x679ab8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679abc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x679abcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_679ac0:
    // 0x679ac0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x679ac0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_679ac4:
    // 0x679ac4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x679ac4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x679ac8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x679ac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x679acc: 0x3e00008  jr          $ra
    ctx->pc = 0x679ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x679AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679ACCu;
        // 0x679ad0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x679ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x679AD4u;
    // 0x679ad4: 0x0  nop
    ctx->pc = 0x679ad4u;
    // NOP
}
