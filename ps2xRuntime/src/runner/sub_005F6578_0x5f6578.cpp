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

// Function: sub_005F6578
// Address: 0x5f6578 - 0x5f6a18
void sub_005F6578_0x5f6578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F6578_0x5f6578");
#endif

    switch (ctx->pc) {
        case 0x5f658cu: goto label_5f658c;
        case 0x5f65acu: goto label_5f65ac;
        case 0x5f65c0u: goto label_5f65c0;
        case 0x5f65c8u: goto label_5f65c8;
        case 0x5f65e0u: goto label_5f65e0;
        case 0x5f6618u: goto label_5f6618;
        case 0x5f6628u: goto label_5f6628;
        case 0x5f664cu: goto label_5f664c;
        case 0x5f665cu: goto label_5f665c;
        case 0x5f6668u: goto label_5f6668;
        case 0x5f6674u: goto label_5f6674;
        case 0x5f6684u: goto label_5f6684;
        case 0x5f6690u: goto label_5f6690;
        case 0x5f669cu: goto label_5f669c;
        case 0x5f66a4u: goto label_5f66a4;
        case 0x5f66acu: goto label_5f66ac;
        case 0x5f66b4u: goto label_5f66b4;
        case 0x5f66c4u: goto label_5f66c4;
        case 0x5f66d8u: goto label_5f66d8;
        case 0x5f66e8u: goto label_5f66e8;
        case 0x5f66f0u: goto label_5f66f0;
        case 0x5f66fcu: goto label_5f66fc;
        case 0x5f6704u: goto label_5f6704;
        case 0x5f670cu: goto label_5f670c;
        case 0x5f6714u: goto label_5f6714;
        case 0x5f6720u: goto label_5f6720;
        case 0x5f6728u: goto label_5f6728;
        case 0x5f6730u: goto label_5f6730;
        case 0x5f6738u: goto label_5f6738;
        case 0x5f6740u: goto label_5f6740;
        case 0x5f6748u: goto label_5f6748;
        case 0x5f675cu: goto label_5f675c;
        case 0x5f6768u: goto label_5f6768;
        case 0x5f6788u: goto label_5f6788;
        case 0x5f6790u: goto label_5f6790;
        case 0x5f679cu: goto label_5f679c;
        case 0x5f67b0u: goto label_5f67b0;
        case 0x5f67b8u: goto label_5f67b8;
        case 0x5f67c0u: goto label_5f67c0;
        case 0x5f67c8u: goto label_5f67c8;
        case 0x5f67d0u: goto label_5f67d0;
        case 0x5f67d8u: goto label_5f67d8;
        case 0x5f67e0u: goto label_5f67e0;
        case 0x5f67f4u: goto label_5f67f4;
        case 0x5f6800u: goto label_5f6800;
        case 0x5f6810u: goto label_5f6810;
        case 0x5f681cu: goto label_5f681c;
        case 0x5f6830u: goto label_5f6830;
        case 0x5f6838u: goto label_5f6838;
        case 0x5f684cu: goto label_5f684c;
        case 0x5f6858u: goto label_5f6858;
        case 0x5f687cu: goto label_5f687c;
        case 0x5f688cu: goto label_5f688c;
        case 0x5f6894u: goto label_5f6894;
        case 0x5f68a0u: goto label_5f68a0;
        case 0x5f68b4u: goto label_5f68b4;
        case 0x5f68bcu: goto label_5f68bc;
        case 0x5f68d0u: goto label_5f68d0;
        case 0x5f68e0u: goto label_5f68e0;
        case 0x5f68e8u: goto label_5f68e8;
        case 0x5f68f8u: goto label_5f68f8;
        case 0x5f6904u: goto label_5f6904;
        case 0x5f6918u: goto label_5f6918;
        case 0x5f6938u: goto label_5f6938;
        case 0x5f6940u: goto label_5f6940;
        case 0x5f6950u: goto label_5f6950;
        case 0x5f695cu: goto label_5f695c;
        case 0x5f6970u: goto label_5f6970;
        case 0x5f69c0u: goto label_5f69c0;
        case 0x5f69d4u: goto label_5f69d4;
        case 0x5f69e0u: goto label_5f69e0;
        case 0x5f69f4u: goto label_5f69f4;
        case 0x5f69fcu: goto label_5f69fc;
        case 0x5f6a04u: goto label_5f6a04;
        default: break;
    }

    ctx->pc = 0x5f6578u;

label_5f6578:
    // 0x5f6578: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5f6578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5f657c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5f657cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5f6580: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f6580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f6584: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F6584u;
    SET_GPR_U32(ctx, 31, 0x5F658Cu);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F6584u, 0x5F658Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F658Cu;
label_5f658c:
    // 0x5f658c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F658Cu;
    {
        const bool branch_taken_0x5f658c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F6590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F658Cu;
        // 0x5f6590: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f658c) {
            ctx->pc = 0x5F65A0u;
            goto label_5f65a0;
        }
    }
    ctx->pc = 0x5F6594u;
    // 0x5f6594: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5f6594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5f6598: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5F6598u;
    {
        const bool branch_taken_0x5f6598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F659Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6598u;
        // 0x5f659c: 0x2450ec70  addiu       $s0, $v0, -0x1390 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6598) {
            ctx->pc = 0x5F65A4u;
            goto label_5f65a4;
        }
    }
    ctx->pc = 0x5F65A0u;
label_5f65a0:
    // 0x5f65a0: 0x2450ec80  addiu       $s0, $v0, -0x1380
    ctx->pc = 0x5f65a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962304));
label_5f65a4:
    // 0x5f65a4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F65A4u;
    SET_GPR_U32(ctx, 31, 0x5F65ACu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F65A4u, 0x5F65ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F65ACu;
label_5f65ac:
    // 0x5f65ac: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f65acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f65b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5f65b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f65b4: 0x24a5de88  addiu       $a1, $a1, -0x2178
    ctx->pc = 0x5f65b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958728));
    // 0x5f65b8: 0xc105c9e  jal         func_417278
    ctx->pc = 0x5F65B8u;
    SET_GPR_U32(ctx, 31, 0x5F65C0u);
    ctx->pc = 0x5F65BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F65B8u;
    // 0x5f65bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x5F65B8u, 0x5F65C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F65C0u;
label_5f65c0:
    // 0x5f65c0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F65C0u;
    SET_GPR_U32(ctx, 31, 0x5F65C8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F65C0u, 0x5F65C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F65C8u;
label_5f65c8:
    // 0x5f65c8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x5f65c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x5f65cc: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x5f65ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x5f65d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f65d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f65d4: 0x24a571c8  addiu       $a1, $a1, 0x71C8
    ctx->pc = 0x5f65d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29128));
    // 0x5f65d8: 0xc105c9e  jal         func_417278
    ctx->pc = 0x5F65D8u;
    SET_GPR_U32(ctx, 31, 0x5F65E0u);
    ctx->pc = 0x5F65DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F65D8u;
    // 0x5f65dc: 0x24c67280  addiu       $a2, $a2, 0x7280 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x5F65D8u, 0x5F65E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F65E0u;
label_5f65e0:
    // 0x5f65e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5f65e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f65e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f65e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f65e8: 0x3e00008  jr          $ra
    ctx->pc = 0x5F65E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F65ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F65E8u;
        // 0x5f65ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F65E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F65F0u;
    // 0x5f65f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5f65f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5f65f4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5f65f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5f65f8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5f65f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5f65fc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5f65fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6600: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5f6600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5f6604: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f6604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6608: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5f6608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5f660c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5f660cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5f6610: 0xc179d0a  jal         func_5E7428
    ctx->pc = 0x5F6610u;
    SET_GPR_U32(ctx, 31, 0x5F6618u);
    ctx->pc = 0x5F6614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6610u;
    // 0x5f6614: 0xae400018  sw          $zero, 0x18($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7428u, 0x5F6610u, 0x5F6618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6618u;
label_5f6618:
    // 0x5f6618: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5f6618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5f661c: 0xc42c72cc  lwc1        $f12, 0x72CC($at)
    ctx->pc = 0x5f661cu;
    { uint32_t bits = FAST_READ32(0x9072CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5f6620: 0xc105898  jal         func_416260
    ctx->pc = 0x5F6620u;
    SET_GPR_U32(ctx, 31, 0x5F6628u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x5F6620u, 0x5F6628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6628u;
label_5f6628:
    // 0x5f6628: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5f6628u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5f662c: 0x682272cf  ldl         $v0, 0x72CF($at)
    ctx->pc = 0x5f662cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29391); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5f6630: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x5f6630u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x5f6634: 0x6c2272c8  ldr         $v0, 0x72C8($at)
    ctx->pc = 0x5f6634u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 29384); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5f6638: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x5f6638u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f663c: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x5f663cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5f6640: 0xdfa40020  ld          $a0, 0x20($sp)
    ctx->pc = 0x5f6640u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f6644: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x5F6644u;
    SET_GPR_U32(ctx, 31, 0x5F664Cu);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x5F6644u, 0x5F664Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F664Cu;
label_5f664c:
    // 0x5f664c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5f664cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5f6650: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5f6650u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5f6654: 0xc1782a8  jal         func_5E0AA0
    ctx->pc = 0x5F6654u;
    SET_GPR_U32(ctx, 31, 0x5F665Cu);
    ctx->pc = 0x5E0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AA0u, 0x5F6654u, 0x5F665Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F665Cu;
label_5f665c:
    // 0x5f665c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f665cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f6660: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5F6660u;
    SET_GPR_U32(ctx, 31, 0x5F6668u);
    ctx->pc = 0x5F6664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6660u;
    // 0x5f6664: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5F6660u, 0x5F6668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6668u;
label_5f6668:
    // 0x5f6668: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f6668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f666c: 0xc16320a  jal         func_58C828
    ctx->pc = 0x5F666Cu;
    SET_GPR_U32(ctx, 31, 0x5F6674u);
    ctx->pc = 0x5F6670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F666Cu;
    // 0x5f6670: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x5F666Cu, 0x5F6674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6674u;
label_5f6674:
    // 0x5f6674: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x5f6674u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x5f6678: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x5f6678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5f667c: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x5F667Cu;
    SET_GPR_U32(ctx, 31, 0x5F6684u);
    ctx->pc = 0x5F6680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F667Cu;
    // 0x5f6680: 0x24a572a0  addiu       $a1, $a1, 0x72A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x5F667Cu, 0x5F6684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6684u;
label_5f6684:
    // 0x5f6684: 0x3c04008c  lui         $a0, 0x8C
    ctx->pc = 0x5f6684u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)140 << 16));
    // 0x5f6688: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x5F6688u;
    SET_GPR_U32(ctx, 31, 0x5F6690u);
    ctx->pc = 0x5F668Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6688u;
    // 0x5f668c: 0x2484ec90  addiu       $a0, $a0, -0x1370 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x5F6688u, 0x5F6690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6690u;
label_5f6690:
    // 0x5f6690: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f6690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f6694: 0xc10f472  jal         func_43D1C8
    ctx->pc = 0x5F6694u;
    SET_GPR_U32(ctx, 31, 0x5F669Cu);
    ctx->pc = 0x5F6698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6694u;
    // 0x5f6698: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D1C8u, 0x5F6694u, 0x5F669Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F669Cu;
label_5f669c:
    // 0x5f669c: 0xc10f67c  jal         func_43D9F0
    ctx->pc = 0x5F669Cu;
    SET_GPR_U32(ctx, 31, 0x5F66A4u);
    ctx->pc = 0x43D9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9F0u, 0x5F669Cu, 0x5F66A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F66A4u;
label_5f66a4:
    // 0x5f66a4: 0xc10f678  jal         func_43D9E0
    ctx->pc = 0x5F66A4u;
    SET_GPR_U32(ctx, 31, 0x5F66ACu);
    ctx->pc = 0x5F66A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F66A4u;
    // 0x5f66a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D9E0u, 0x5F66A4u, 0x5F66ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F66ACu;
label_5f66ac:
    // 0x5f66ac: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F66ACu;
    SET_GPR_U32(ctx, 31, 0x5F66B4u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F66ACu, 0x5F66B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F66B4u;
label_5f66b4:
    // 0x5f66b4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5F66B4u;
    {
        const bool branch_taken_0x5f66b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F66B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F66B4u;
        // 0x5f66b8: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f66b4) {
            ctx->pc = 0x5F66D0u;
            goto label_5f66d0;
        }
    }
    ctx->pc = 0x5F66BCu;
    // 0x5f66bc: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5F66BCu;
    SET_GPR_U32(ctx, 31, 0x5F66C4u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5F66BCu, 0x5F66C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F66C4u;
label_5f66c4:
    // 0x5f66c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5f66c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f66c8: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F66C8u;
    {
        const bool branch_taken_0x5f66c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F66CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F66C8u;
        // 0x5f66cc: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f66c8) {
            ctx->pc = 0x5F66E0u;
            goto label_5f66e0;
        }
    }
    ctx->pc = 0x5F66D0u;
label_5f66d0:
    // 0x5f66d0: 0xc10f620  jal         func_43D880
    ctx->pc = 0x5F66D0u;
    SET_GPR_U32(ctx, 31, 0x5F66D8u);
    ctx->pc = 0x5F66D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F66D0u;
    // 0x5f66d4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D880u, 0x5F66D0u, 0x5F66D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F66D8u;
label_5f66d8:
    // 0x5f66d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5F66D8u;
    {
        const bool branch_taken_0x5f66d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f66d8) {
            ctx->pc = 0x5F66E8u;
            goto label_5f66e8;
        }
    }
    ctx->pc = 0x5F66E0u;
label_5f66e0:
    // 0x5f66e0: 0xc10f620  jal         func_43D880
    ctx->pc = 0x5F66E0u;
    SET_GPR_U32(ctx, 31, 0x5F66E8u);
    ctx->pc = 0x5F66E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F66E0u;
    // 0x5f66e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D880u, 0x5F66E0u, 0x5F66E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F66E8u;
label_5f66e8:
    // 0x5f66e8: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x5F66E8u;
    SET_GPR_U32(ctx, 31, 0x5F66F0u);
    ctx->pc = 0x5F66ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F66E8u;
    // 0x5f66ec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x5F66E8u, 0x5F66F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F66F0u;
label_5f66f0:
    // 0x5f66f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5f66f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f66f4: 0xc17d95e  jal         func_5F6578
    ctx->pc = 0x5F66F4u;
    SET_GPR_U32(ctx, 31, 0x5F66FCu);
    ctx->pc = 0x5F66F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F66F4u;
    // 0x5f66f8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F6578u;
    goto label_5f6578;
    ctx->pc = 0x5F66FCu;
label_5f66fc:
    // 0x5f66fc: 0xc17d74c  jal         func_5F5D30
    ctx->pc = 0x5F66FCu;
    SET_GPR_U32(ctx, 31, 0x5F6704u);
    ctx->pc = 0x5F6700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F66FCu;
    // 0x5f6700: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F5D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F5D30u, 0x5F66FCu, 0x5F6704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6704u;
label_5f6704:
    // 0x5f6704: 0xc17d7c0  jal         func_5F5F00
    ctx->pc = 0x5F6704u;
    SET_GPR_U32(ctx, 31, 0x5F670Cu);
    ctx->pc = 0x5F6708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6704u;
    // 0x5f6708: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F5F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F5F00u, 0x5F6704u, 0x5F670Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F670Cu;
label_5f670c:
    // 0x5f670c: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x5F670Cu;
    SET_GPR_U32(ctx, 31, 0x5F6714u);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x5F670Cu, 0x5F6714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6714u;
label_5f6714:
    // 0x5f6714: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5f6714u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6718: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x5F6718u;
    SET_GPR_U32(ctx, 31, 0x5F6720u);
    ctx->pc = 0x5F671Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6718u;
    // 0x5f671c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x5F6718u, 0x5F6720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6720u;
label_5f6720:
    // 0x5f6720: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x5F6720u;
    SET_GPR_U32(ctx, 31, 0x5F6728u);
    ctx->pc = 0x5F6724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6720u;
    // 0x5f6724: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x5F6720u, 0x5F6728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6728u;
label_5f6728:
    // 0x5f6728: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x5F6728u;
    SET_GPR_U32(ctx, 31, 0x5F6730u);
    ctx->pc = 0x5F672Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6728u;
    // 0x5f672c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x5F6728u, 0x5F6730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6730u;
label_5f6730:
    // 0x5f6730: 0xc18bed8  jal         func_62FB60
    ctx->pc = 0x5F6730u;
    SET_GPR_U32(ctx, 31, 0x5F6738u);
    ctx->pc = 0x5F6734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6730u;
    // 0x5f6734: 0x8f849e04  lw          $a0, -0x61FC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62FB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62FB60u, 0x5F6730u, 0x5F6738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6738u;
label_5f6738:
    // 0x5f6738: 0xc105eb0  jal         func_417AC0
    ctx->pc = 0x5F6738u;
    SET_GPR_U32(ctx, 31, 0x5F6740u);
    ctx->pc = 0x417AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AC0u, 0x5F6738u, 0x5F6740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6740u;
label_5f6740:
    // 0x5f6740: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5F6740u;
    {
        const bool branch_taken_0x5f6740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F6744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6740u;
        // 0x5f6744: 0x2e22000b  sltiu       $v0, $s1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6740) {
            ctx->pc = 0x5F674Cu;
            goto label_5f674c;
        }
    }
    ctx->pc = 0x5F6748u;
label_5f6748:
    // 0x5f6748: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x5f6748u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_5f674c:
    // 0x5f674c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5F674Cu;
    {
        const bool branch_taken_0x5f674c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f674c) {
            ctx->pc = 0x5F6788u;
            goto label_5f6788;
        }
    }
    ctx->pc = 0x5F6754u;
    // 0x5f6754: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F6754u;
    SET_GPR_U32(ctx, 31, 0x5F675Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F6754u, 0x5F675Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F675Cu;
label_5f675c:
    // 0x5f675c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f675cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6760: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F6760u;
    SET_GPR_U32(ctx, 31, 0x5F6768u);
    ctx->pc = 0x5F6764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6760u;
    // 0x5f6764: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F6760u, 0x5F6768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6768u;
label_5f6768:
    // 0x5f6768: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5f6768u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f676c: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x5f676cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5f6770: 0x5453fff5  bnel        $v0, $s3, . + 4 + (-0xB << 2)
    ctx->pc = 0x5F6770u;
    {
        const bool branch_taken_0x5f6770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x5f6770) {
            ctx->pc = 0x5F6774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F6770u;
            // 0x5f6774: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F6748u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f6748;
        }
    }
    ctx->pc = 0x5F6778u;
    // 0x5f6778: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f6778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f677c: 0x2405005a  addiu       $a1, $zero, 0x5A
    ctx->pc = 0x5f677cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x5f6780: 0xc105d8e  jal         func_417638
    ctx->pc = 0x5F6780u;
    SET_GPR_U32(ctx, 31, 0x5F6788u);
    ctx->pc = 0x5F6784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6780u;
    // 0x5f6784: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417638u, 0x5F6780u, 0x5F6788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6788u;
label_5f6788:
    // 0x5f6788: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F6788u;
    SET_GPR_U32(ctx, 31, 0x5F6790u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F6788u, 0x5F6790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6790u;
label_5f6790:
    // 0x5f6790: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f6790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6794: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F6794u;
    SET_GPR_U32(ctx, 31, 0x5F679Cu);
    ctx->pc = 0x5F6798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6794u;
    // 0x5f6798: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F6794u, 0x5F679Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F679Cu;
label_5f679c:
    // 0x5f679c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5f679cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f67a0: 0x2405008d  addiu       $a1, $zero, 0x8D
    ctx->pc = 0x5f67a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    // 0x5f67a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5f67a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f67a8: 0xc105d8e  jal         func_417638
    ctx->pc = 0x5F67A8u;
    SET_GPR_U32(ctx, 31, 0x5F67B0u);
    ctx->pc = 0x5F67ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F67A8u;
    // 0x5f67ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417638u, 0x5F67A8u, 0x5F67B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F67B0u;
label_5f67b0:
    // 0x5f67b0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5F67B0u;
    SET_GPR_U32(ctx, 31, 0x5F67B8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5F67B0u, 0x5F67B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F67B8u;
label_5f67b8:
    // 0x5f67b8: 0xc1248ec  jal         func_4923B0
    ctx->pc = 0x5F67B8u;
    SET_GPR_U32(ctx, 31, 0x5F67C0u);
    ctx->pc = 0x5F67BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F67B8u;
    // 0x5f67bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4923B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4923B0u, 0x5F67B8u, 0x5F67C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F67C0u;
label_5f67c0:
    // 0x5f67c0: 0xc1248dc  jal         func_492370
    ctx->pc = 0x5F67C0u;
    SET_GPR_U32(ctx, 31, 0x5F67C8u);
    ctx->pc = 0x5F67C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F67C0u;
    // 0x5f67c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492370u, 0x5F67C0u, 0x5F67C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F67C8u;
label_5f67c8:
    // 0x5f67c8: 0xc1248e0  jal         func_492380
    ctx->pc = 0x5F67C8u;
    SET_GPR_U32(ctx, 31, 0x5F67D0u);
    ctx->pc = 0x5F67CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F67C8u;
    // 0x5f67cc: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492380u, 0x5F67C8u, 0x5F67D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F67D0u;
label_5f67d0:
    // 0x5f67d0: 0xc124890  jal         func_492240
    ctx->pc = 0x5F67D0u;
    SET_GPR_U32(ctx, 31, 0x5F67D8u);
    ctx->pc = 0x5F67D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F67D0u;
    // 0x5f67d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492240u, 0x5F67D0u, 0x5F67D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F67D8u;
label_5f67d8:
    // 0x5f67d8: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5F67D8u;
    SET_GPR_U32(ctx, 31, 0x5F67E0u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5F67D8u, 0x5F67E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F67E0u;
label_5f67e0:
    // 0x5f67e0: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x5F67E0u;
    {
        const bool branch_taken_0x5f67e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F67E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F67E0u;
        // 0x5f67e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f67e0) {
            ctx->pc = 0x5F6884u;
            goto label_5f6884;
        }
    }
    ctx->pc = 0x5F67E8u;
    // 0x5f67e8: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x5f67e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5f67ec: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x5F67ECu;
    SET_GPR_U32(ctx, 31, 0x5F67F4u);
    ctx->pc = 0x5F67F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F67ECu;
    // 0x5f67f0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x5F67ECu, 0x5F67F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F67F4u;
label_5f67f4:
    // 0x5f67f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f67f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f67f8: 0xc151418  jal         func_545060
    ctx->pc = 0x5F67F8u;
    SET_GPR_U32(ctx, 31, 0x5F6800u);
    ctx->pc = 0x5F67FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F67F8u;
    // 0x5f67fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545060u, 0x5F67F8u, 0x5F6800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6800u;
label_5f6800:
    // 0x5f6800: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x5f6800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5f6804: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x5f6804u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f6808: 0xc1050fa  jal         func_4143E8
    ctx->pc = 0x5F6808u;
    SET_GPR_U32(ctx, 31, 0x5F6810u);
    ctx->pc = 0x5F680Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6808u;
    // 0x5f680c: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143E8u, 0x5F6808u, 0x5F6810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6810u;
label_5f6810:
    // 0x5f6810: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f6810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6814: 0xc151418  jal         func_545060
    ctx->pc = 0x5F6814u;
    SET_GPR_U32(ctx, 31, 0x5F681Cu);
    ctx->pc = 0x5F6818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6814u;
    // 0x5f6818: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545060u, 0x5F6814u, 0x5F681Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F681Cu;
label_5f681c:
    // 0x5f681c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x5f681cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5f6820: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f6820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6824: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x5f6824u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5f6828: 0xc105d56  jal         func_417558
    ctx->pc = 0x5F6828u;
    SET_GPR_U32(ctx, 31, 0x5F6830u);
    ctx->pc = 0x5F682Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6828u;
    // 0x5f682c: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417558u, 0x5F6828u, 0x5F6830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6830u;
label_5f6830:
    // 0x5f6830: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5F6830u;
    {
        const bool branch_taken_0x5f6830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F6834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6830u;
        // 0x5f6834: 0x2e02000b  sltiu       $v0, $s0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6830) {
            ctx->pc = 0x5F683Cu;
            goto label_5f683c;
        }
    }
    ctx->pc = 0x5F6838u;
label_5f6838:
    // 0x5f6838: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x5f6838u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_5f683c:
    // 0x5f683c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5F683Cu;
    {
        const bool branch_taken_0x5f683c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f683c) {
            ctx->pc = 0x5F68B4u;
            goto label_5f68b4;
        }
    }
    ctx->pc = 0x5F6844u;
    // 0x5f6844: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F6844u;
    SET_GPR_U32(ctx, 31, 0x5F684Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F6844u, 0x5F684Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F684Cu;
label_5f684c:
    // 0x5f684c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f684cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6850: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F6850u;
    SET_GPR_U32(ctx, 31, 0x5F6858u);
    ctx->pc = 0x5F6854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6850u;
    // 0x5f6854: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F6850u, 0x5F6858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6858u;
label_5f6858:
    // 0x5f6858: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x5f6858u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x5f685c: 0x5460fff6  bnel        $v1, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x5F685Cu;
    {
        const bool branch_taken_0x5f685c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f685c) {
            ctx->pc = 0x5F6860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F685Cu;
            // 0x5f6860: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F6838u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f6838;
        }
    }
    ctx->pc = 0x5F6864u;
    // 0x5f6864: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x5f6864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5f6868: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x5f6868u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x5f686c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f686cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f6870: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x5f6870u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f6874: 0xc105d56  jal         func_417558
    ctx->pc = 0x5F6874u;
    SET_GPR_U32(ctx, 31, 0x5F687Cu);
    ctx->pc = 0x5F6878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6874u;
    // 0x5f6878: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x417558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417558u, 0x5F6874u, 0x5F687Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F687Cu;
label_5f687c:
    // 0x5f687c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5F687Cu;
    {
        const bool branch_taken_0x5f687c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f687c) {
            ctx->pc = 0x5F68B4u;
            goto label_5f68b4;
        }
    }
    ctx->pc = 0x5F6884u;
label_5f6884:
    // 0x5f6884: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x5F6884u;
    SET_GPR_U32(ctx, 31, 0x5F688Cu);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x5F6884u, 0x5F688Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F688Cu;
label_5f688c:
    // 0x5f688c: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x5F688Cu;
    SET_GPR_U32(ctx, 31, 0x5F6894u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x5F688Cu, 0x5F6894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6894u;
label_5f6894:
    // 0x5f6894: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f6894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6898: 0xc151418  jal         func_545060
    ctx->pc = 0x5F6898u;
    SET_GPR_U32(ctx, 31, 0x5F68A0u);
    ctx->pc = 0x5F689Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6898u;
    // 0x5f689c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545060u, 0x5F6898u, 0x5F68A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F68A0u;
label_5f68a0:
    // 0x5f68a0: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x5f68a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5f68a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f68a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f68a8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x5f68a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5f68ac: 0xc105d56  jal         func_417558
    ctx->pc = 0x5F68ACu;
    SET_GPR_U32(ctx, 31, 0x5F68B4u);
    ctx->pc = 0x5F68B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F68ACu;
    // 0x5f68b0: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417558u, 0x5F68ACu, 0x5F68B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F68B4u;
label_5f68b4:
    // 0x5f68b4: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5F68B4u;
    SET_GPR_U32(ctx, 31, 0x5F68BCu);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5F68B4u, 0x5F68BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F68BCu;
label_5f68bc:
    // 0x5f68bc: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x5F68BCu;
    {
        const bool branch_taken_0x5f68bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f68bc) {
            ctx->pc = 0x5F68C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F68BCu;
            // 0x5f68c0: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F6920u;
            goto label_5f6920;
        }
    }
    ctx->pc = 0x5F68C4u;
    // 0x5f68c4: 0x3c10008c  lui         $s0, 0x8C
    ctx->pc = 0x5f68c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    // 0x5f68c8: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5F68C8u;
    SET_GPR_U32(ctx, 31, 0x5F68D0u);
    ctx->pc = 0x5F68CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F68C8u;
    // 0x5f68cc: 0x2610da60  addiu       $s0, $s0, -0x25A0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5F68C8u, 0x5F68D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F68D0u;
label_5f68d0:
    // 0x5f68d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5f68d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f68d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5f68d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f68d8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5F68D8u;
    SET_GPR_U32(ctx, 31, 0x5F68E0u);
    ctx->pc = 0x5F68DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F68D8u;
    // 0x5f68dc: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5F68D8u, 0x5F68E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F68E0u;
label_5f68e0:
    // 0x5f68e0: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5F68E0u;
    SET_GPR_U32(ctx, 31, 0x5F68E8u);
    ctx->pc = 0x5F68E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F68E0u;
    // 0x5f68e4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5F68E0u, 0x5F68E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F68E8u;
label_5f68e8:
    // 0x5f68e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5f68e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f68ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f68ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f68f0: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5F68F0u;
    SET_GPR_U32(ctx, 31, 0x5F68F8u);
    ctx->pc = 0x5F68F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F68F0u;
    // 0x5f68f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5F68F0u, 0x5F68F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F68F8u;
label_5f68f8:
    // 0x5f68f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f68f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f68fc: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5F68FCu;
    SET_GPR_U32(ctx, 31, 0x5F6904u);
    ctx->pc = 0x5F6900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F68FCu;
    // 0x5f6900: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5F68FCu, 0x5F6904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6904u;
label_5f6904:
    // 0x5f6904: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5f6904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5f6908: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f6908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f690c: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x5f690cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x5f6910: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5F6910u;
    SET_GPR_U32(ctx, 31, 0x5F6918u);
    ctx->pc = 0x5F6914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6910u;
    // 0x5f6914: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5F6910u, 0x5F6918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6918u;
label_5f6918:
    // 0x5f6918: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x5F6918u;
    {
        const bool branch_taken_0x5f6918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F691Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6918u;
        // 0x5f691c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6918) {
            ctx->pc = 0x5F6974u;
            goto label_5f6974;
        }
    }
    ctx->pc = 0x5F6920u;
label_5f6920:
    // 0x5f6920: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5f6920u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5f6924: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5f6924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6928: 0x24a5eca0  addiu       $a1, $a1, -0x1360
    ctx->pc = 0x5f6928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962336));
    // 0x5f692c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x5f692cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f6930: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5F6930u;
    SET_GPR_U32(ctx, 31, 0x5F6938u);
    ctx->pc = 0x5F6934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6930u;
    // 0x5f6934: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5F6930u, 0x5F6938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6938u;
label_5f6938:
    // 0x5f6938: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5F6938u;
    SET_GPR_U32(ctx, 31, 0x5F6940u);
    ctx->pc = 0x5F693Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6938u;
    // 0x5f693c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5F6938u, 0x5F6940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6940u;
label_5f6940:
    // 0x5f6940: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5f6940u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6944: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f6944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6948: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5F6948u;
    SET_GPR_U32(ctx, 31, 0x5F6950u);
    ctx->pc = 0x5F694Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6948u;
    // 0x5f694c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5F6948u, 0x5F6950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6950u;
label_5f6950:
    // 0x5f6950: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f6950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6954: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5F6954u;
    SET_GPR_U32(ctx, 31, 0x5F695Cu);
    ctx->pc = 0x5F6958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6954u;
    // 0x5f6958: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5F6954u, 0x5F695Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F695Cu;
label_5f695c:
    // 0x5f695c: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5f695cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5f6960: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f6960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f6964: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x5f6964u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x5f6968: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5F6968u;
    SET_GPR_U32(ctx, 31, 0x5F6970u);
    ctx->pc = 0x5F696Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6968u;
    // 0x5f696c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5F6968u, 0x5F6970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6970u;
label_5f6970:
    // 0x5f6970: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5f6970u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_5f6974:
    // 0x5f6974: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5f6974u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5f6978: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5f6978u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5f697c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5f697cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f6980: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5f6980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f6984: 0x3e00008  jr          $ra
    ctx->pc = 0x5F6984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F6988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6984u;
        // 0x5f6988: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F6984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F698Cu;
    // 0x5f698c: 0x0  nop
    ctx->pc = 0x5f698cu;
    // NOP
    // 0x5f6990: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5f6990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5f6994: 0x3c014284  lui         $at, 0x4284
    ctx->pc = 0x5f6994u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17028 << 16));
    // 0x5f6998: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5f6998u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5f699c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f699cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f69a0: 0xc4800018  lwc1        $f0, 0x18($a0)
    ctx->pc = 0x5f69a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5f69a4: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x5f69a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x5f69a8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5f69a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f69ac: 0x0  nop
    ctx->pc = 0x5f69acu;
    // NOP
    // 0x5f69b0: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x5F69B0u;
    {
        const bool branch_taken_0x5f69b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F69B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F69B0u;
        // 0x5f69b4: 0xe4800018  swc1        $f0, 0x18($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f69b0) {
            ctx->pc = 0x5F6A04u;
            goto label_5f6a04;
        }
    }
    ctx->pc = 0x5F69B8u;
    // 0x5f69b8: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5F69B8u;
    SET_GPR_U32(ctx, 31, 0x5F69C0u);
    ctx->pc = 0x5F69BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F69B8u;
    // 0x5f69bc: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5F69B8u, 0x5F69C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F69C0u;
label_5f69c0:
    // 0x5f69c0: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x5f69c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x5f69c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f69c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f69c8: 0x24c671e0  addiu       $a2, $a2, 0x71E0
    ctx->pc = 0x5f69c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29152));
    // 0x5f69cc: 0xc19f760  jal         func_67DD80
    ctx->pc = 0x5F69CCu;
    SET_GPR_U32(ctx, 31, 0x5F69D4u);
    ctx->pc = 0x5F69D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F69CCu;
    // 0x5f69d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD80u, 0x5F69CCu, 0x5F69D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F69D4u;
label_5f69d4:
    // 0x5f69d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f69d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f69d8: 0xc19f770  jal         func_67DDC0
    ctx->pc = 0x5F69D8u;
    SET_GPR_U32(ctx, 31, 0x5F69E0u);
    ctx->pc = 0x5F69DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F69D8u;
    // 0x5f69dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DDC0u, 0x5F69D8u, 0x5F69E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F69E0u;
label_5f69e0:
    // 0x5f69e0: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x5f69e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5f69e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5f69e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f69e8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5f69e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5f69ec: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x5F69ECu;
    SET_GPR_U32(ctx, 31, 0x5F69F4u);
    ctx->pc = 0x5F69F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F69ECu;
    // 0x5f69f0: 0x240607d0  addiu       $a2, $zero, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x5F69ECu, 0x5F69F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F69F4u;
label_5f69f4:
    // 0x5f69f4: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x5F69F4u;
    SET_GPR_U32(ctx, 31, 0x5F69FCu);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x5F69F4u, 0x5F69FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F69FCu;
label_5f69fc:
    // 0x5f69fc: 0xc16348c  jal         func_58D230
    ctx->pc = 0x5F69FCu;
    SET_GPR_U32(ctx, 31, 0x5F6A04u);
    ctx->pc = 0x5F6A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F69FCu;
    // 0x5f6a00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58D230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58D230u, 0x5F69FCu, 0x5F6A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6A04u;
label_5f6a04:
    // 0x5f6a04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f6a04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f6a08: 0x3e00008  jr          $ra
    ctx->pc = 0x5F6A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F6A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6A08u;
        // 0x5f6a0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F6A08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F6A10u;
    // 0x5f6a10: 0x3e00008  jr          $ra
    ctx->pc = 0x5F6A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F6A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F6A18u;
}
