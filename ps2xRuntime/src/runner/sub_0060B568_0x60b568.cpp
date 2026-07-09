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

// Function: sub_0060B568
// Address: 0x60b568 - 0x60b9d0
void sub_0060B568_0x60b568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0060B568_0x60b568");
#endif

    switch (ctx->pc) {
        case 0x60b59cu: goto label_60b59c;
        case 0x60b5c8u: goto label_60b5c8;
        case 0x60b5d0u: goto label_60b5d0;
        case 0x60b604u: goto label_60b604;
        case 0x60b618u: goto label_60b618;
        case 0x60b62cu: goto label_60b62c;
        case 0x60b668u: goto label_60b668;
        case 0x60b690u: goto label_60b690;
        case 0x60b6b4u: goto label_60b6b4;
        case 0x60b6d0u: goto label_60b6d0;
        case 0x60b6e8u: goto label_60b6e8;
        case 0x60b710u: goto label_60b710;
        case 0x60b72cu: goto label_60b72c;
        case 0x60b744u: goto label_60b744;
        case 0x60b774u: goto label_60b774;
        case 0x60b788u: goto label_60b788;
        case 0x60b79cu: goto label_60b79c;
        case 0x60b7bcu: goto label_60b7bc;
        case 0x60b7d0u: goto label_60b7d0;
        case 0x60b7f4u: goto label_60b7f4;
        case 0x60b808u: goto label_60b808;
        case 0x60b86cu: goto label_60b86c;
        case 0x60b8a4u: goto label_60b8a4;
        case 0x60b8bcu: goto label_60b8bc;
        case 0x60b8ecu: goto label_60b8ec;
        case 0x60b91cu: goto label_60b91c;
        case 0x60b944u: goto label_60b944;
        case 0x60b964u: goto label_60b964;
        case 0x60b97cu: goto label_60b97c;
        case 0x60b9a8u: goto label_60b9a8;
        default: break;
    }

    ctx->pc = 0x60b568u;

    // 0x60b568: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x60b568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x60b56c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x60b56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x60b570: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x60b570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x60b574: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x60b574u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b578: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x60b578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x60b57c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x60b57cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b580: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x60b580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x60b584: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x60b584u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b588: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x60b588u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b58c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x60b58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x60b590: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x60b590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x60b594: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x60B594u;
    SET_GPR_U32(ctx, 31, 0x60B59Cu);
    ctx->pc = 0x60B598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B594u;
    // 0x60b598: 0xe7b40080  swc1        $f20, 0x80($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x60B594u, 0x60B59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B59Cu;
label_60b59c:
    // 0x60b59c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x60b59cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x60b5a0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x60b5a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x60b5a4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x60b5a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x60b5a8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x60b5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x60b5ac: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x60b5acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x60b5b0: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x60b5b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x60b5b4: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x60b5b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x60b5b8: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x60b5b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x60b5bc: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x60b5bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x60b5c0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x60B5C0u;
    SET_GPR_U32(ctx, 31, 0x60B5C8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x60B5C0u, 0x60B5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B5C8u;
label_60b5c8:
    // 0x60b5c8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x60B5C8u;
    SET_GPR_U32(ctx, 31, 0x60B5D0u);
    ctx->pc = 0x60B5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B5C8u;
    // 0x60b5cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x60B5C8u, 0x60B5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B5D0u;
label_60b5d0:
    // 0x60b5d0: 0x8c431554  lw          $v1, 0x1554($v0)
    ctx->pc = 0x60b5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5460)));
    // 0x60b5d4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x60b5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x60b5d8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x60B5D8u;
    {
        const bool branch_taken_0x60b5d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x60B5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B5D8u;
        // 0x60b5dc: 0x24020025  addiu       $v0, $zero, 0x25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b5d8) {
            ctx->pc = 0x60B5E8u;
            goto label_60b5e8;
        }
    }
    ctx->pc = 0x60B5E0u;
    // 0x60b5e0: 0x54620014  bnel        $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x60B5E0u;
    {
        const bool branch_taken_0x60b5e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x60b5e0) {
            ctx->pc = 0x60B5E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60B5E0u;
            // 0x60b5e4: 0x9232001c  lbu         $s2, 0x1C($s1) (Delay Slot)
            SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60B634u;
            goto label_60b634;
        }
    }
    ctx->pc = 0x60B5E8u;
label_60b5e8:
    // 0x60b5e8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x60b5e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x60b5ec: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x60b5ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x60b5f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60b5f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b5f4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x60b5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x60b5f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x60b5f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b5fc: 0xc182d42  jal         func_60B508
    ctx->pc = 0x60B5FCu;
    SET_GPR_U32(ctx, 31, 0x60B604u);
    ctx->pc = 0x60B600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B5FCu;
    // 0x60b600: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B508u, 0x60B5FCu, 0x60B604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B604u;
label_60b604:
    // 0x60b604: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60b604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b608: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x60b608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x60b60c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x60b60cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b610: 0xc182d42  jal         func_60B508
    ctx->pc = 0x60B610u;
    SET_GPR_U32(ctx, 31, 0x60B618u);
    ctx->pc = 0x60B614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B610u;
    // 0x60b614: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B508u, 0x60B610u, 0x60B618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B618u;
label_60b618:
    // 0x60b618: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60b618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b61c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x60b61cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x60b620: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x60b620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x60b624: 0xc182d42  jal         func_60B508
    ctx->pc = 0x60B624u;
    SET_GPR_U32(ctx, 31, 0x60B62Cu);
    ctx->pc = 0x60B628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B624u;
    // 0x60b628: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B508u, 0x60B624u, 0x60B62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B62Cu;
label_60b62c:
    // 0x60b62c: 0x100000df  b           . + 4 + (0xDF << 2)
    ctx->pc = 0x60B62Cu;
    {
        const bool branch_taken_0x60b62c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60B630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B62Cu;
        // 0x60b630: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b62c) {
            ctx->pc = 0x60B9ACu;
            goto label_60b9ac;
        }
    }
    ctx->pc = 0x60B634u;
label_60b634:
    // 0x60b634: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x60b634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60b638: 0x56420044  bnel        $s2, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x60B638u;
    {
        const bool branch_taken_0x60b638 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x60b638) {
            ctx->pc = 0x60B63Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60B638u;
            // 0x60b63c: 0x9223001d  lbu         $v1, 0x1D($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 29)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60B74Cu;
            goto label_60b74c;
        }
    }
    ctx->pc = 0x60B640u;
    // 0x60b640: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x60b640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x60b644: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x60b644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x60b648: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x60B648u;
    {
        const bool branch_taken_0x60b648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60B64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B648u;
        // 0x60b64c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b648) {
            ctx->pc = 0x60B698u;
            goto label_60b698;
        }
    }
    ctx->pc = 0x60B650u;
    // 0x60b650: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x60b650u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x60b654: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x60b654u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x60b658: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x60b658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b65c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x60b65cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60b660: 0xc182d42  jal         func_60B508
    ctx->pc = 0x60B660u;
    SET_GPR_U32(ctx, 31, 0x60B668u);
    ctx->pc = 0x60B664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B660u;
    // 0x60b664: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B508u, 0x60B660u, 0x60B668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B668u;
label_60b668:
    // 0x60b668: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x60b668u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x60b66c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x60b66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x60b670: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x60b670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x60b674: 0x54720034  bnel        $v1, $s2, . + 4 + (0x34 << 2)
    ctx->pc = 0x60B674u;
    {
        const bool branch_taken_0x60b674 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x60b674) {
            ctx->pc = 0x60B678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60B674u;
            // 0x60b678: 0x9223001d  lbu         $v1, 0x1D($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 29)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60B748u;
            goto label_60b748;
        }
    }
    ctx->pc = 0x60B67Cu;
    // 0x60b67c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x60b67cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x60b680: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60b680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b684: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x60b684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b688: 0xc182d42  jal         func_60B508
    ctx->pc = 0x60B688u;
    SET_GPR_U32(ctx, 31, 0x60B690u);
    ctx->pc = 0x60B68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B688u;
    // 0x60b68c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B508u, 0x60B688u, 0x60B690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B690u;
label_60b690:
    // 0x60b690: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x60B690u;
    {
        const bool branch_taken_0x60b690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60B694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B690u;
        // 0x60b694: 0x9223001d  lbu         $v1, 0x1D($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b690) {
            ctx->pc = 0x60B748u;
            goto label_60b748;
        }
    }
    ctx->pc = 0x60B698u;
label_60b698:
    // 0x60b698: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x60b698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x60b69c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x60B69Cu;
    {
        const bool branch_taken_0x60b69c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60B6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B69Cu;
        // 0x60b6a0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b69c) {
            ctx->pc = 0x60B6F0u;
            goto label_60b6f0;
        }
    }
    ctx->pc = 0x60B6A4u;
    // 0x60b6a4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x60b6a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x60b6a8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x60b6a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x60b6ac: 0xc182d42  jal         func_60B508
    ctx->pc = 0x60B6ACu;
    SET_GPR_U32(ctx, 31, 0x60B6B4u);
    ctx->pc = 0x60B6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B6ACu;
    // 0x60b6b0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B508u, 0x60B6ACu, 0x60B6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B6B4u;
label_60b6b4:
    // 0x60b6b4: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x60b6b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x60b6b8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x60b6b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x60b6bc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x60b6bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x60b6c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60b6c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b6c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x60b6c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b6c8: 0xc182d42  jal         func_60B508
    ctx->pc = 0x60B6C8u;
    SET_GPR_U32(ctx, 31, 0x60B6D0u);
    ctx->pc = 0x60B6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B6C8u;
    // 0x60b6cc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B508u, 0x60B6C8u, 0x60B6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B6D0u;
label_60b6d0:
    // 0x60b6d0: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x60b6d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x60b6d4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x60b6d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x60b6d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60b6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b6dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x60b6dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b6e0: 0xc182d42  jal         func_60B508
    ctx->pc = 0x60B6E0u;
    SET_GPR_U32(ctx, 31, 0x60B6E8u);
    ctx->pc = 0x60B6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B6E0u;
    // 0x60b6e4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B508u, 0x60B6E0u, 0x60B6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B6E8u;
label_60b6e8:
    // 0x60b6e8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x60B6E8u;
    {
        const bool branch_taken_0x60b6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60B6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B6E8u;
        // 0x60b6ec: 0x9223001d  lbu         $v1, 0x1D($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b6e8) {
            ctx->pc = 0x60B748u;
            goto label_60b748;
        }
    }
    ctx->pc = 0x60B6F0u;
label_60b6f0:
    // 0x60b6f0: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x60b6f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x60b6f4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x60B6F4u;
    {
        const bool branch_taken_0x60b6f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60B6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B6F4u;
        // 0x60b6f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b6f4) {
            ctx->pc = 0x60B744u;
            goto label_60b744;
        }
    }
    ctx->pc = 0x60B6FCu;
    // 0x60b6fc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x60b6fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x60b700: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x60b700u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x60b704: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x60b704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x60b708: 0xc182d42  jal         func_60B508
    ctx->pc = 0x60B708u;
    SET_GPR_U32(ctx, 31, 0x60B710u);
    ctx->pc = 0x60B70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B708u;
    // 0x60b70c: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B508u, 0x60B708u, 0x60B710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B710u;
label_60b710:
    // 0x60b710: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x60b710u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x60b714: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x60b714u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x60b718: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x60b718u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x60b71c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60b71cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b720: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x60b720u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b724: 0xc182d42  jal         func_60B508
    ctx->pc = 0x60B724u;
    SET_GPR_U32(ctx, 31, 0x60B72Cu);
    ctx->pc = 0x60B728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B724u;
    // 0x60b728: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B508u, 0x60B724u, 0x60B72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B72Cu;
label_60b72c:
    // 0x60b72c: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x60b72cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x60b730: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x60b730u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x60b734: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60b734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b738: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x60b738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b73c: 0xc182d42  jal         func_60B508
    ctx->pc = 0x60B73Cu;
    SET_GPR_U32(ctx, 31, 0x60B744u);
    ctx->pc = 0x60B740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B73Cu;
    // 0x60b740: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B508u, 0x60B73Cu, 0x60B744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B744u;
label_60b744:
    // 0x60b744: 0x9223001d  lbu         $v1, 0x1D($s1)
    ctx->pc = 0x60b744u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 29)));
label_60b748:
    // 0x60b748: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x60b748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_60b74c:
    // 0x60b74c: 0x1462002f  bne         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x60B74Cu;
    {
        const bool branch_taken_0x60b74c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x60B750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B74Cu;
        // 0x60b750: 0xc7a20000  lwc1        $f2, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b74c) {
            ctx->pc = 0x60B80Cu;
            goto label_60b80c;
        }
    }
    ctx->pc = 0x60B754u;
    // 0x60b754: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x60b754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x60b758: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x60b758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x60b75c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x60B75Cu;
    {
        const bool branch_taken_0x60b75c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60B760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B75Cu;
        // 0x60b760: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b75c) {
            ctx->pc = 0x60B7A4u;
            goto label_60b7a4;
        }
    }
    ctx->pc = 0x60B764u;
    // 0x60b764: 0xc62c0010  lwc1        $f12, 0x10($s1)
    ctx->pc = 0x60b764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x60b768: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x60b768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x60b76c: 0xc182d42  jal         func_60B508
    ctx->pc = 0x60B76Cu;
    SET_GPR_U32(ctx, 31, 0x60B774u);
    ctx->pc = 0x60B770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B76Cu;
    // 0x60b770: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B508u, 0x60B76Cu, 0x60B774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B774u;
label_60b774:
    // 0x60b774: 0xc62c0010  lwc1        $f12, 0x10($s1)
    ctx->pc = 0x60b774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x60b778: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60b778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b77c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x60b77cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x60b780: 0xc182d42  jal         func_60B508
    ctx->pc = 0x60B780u;
    SET_GPR_U32(ctx, 31, 0x60B788u);
    ctx->pc = 0x60B784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B780u;
    // 0x60b784: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B508u, 0x60B780u, 0x60B788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B788u;
label_60b788:
    // 0x60b788: 0xc62c0010  lwc1        $f12, 0x10($s1)
    ctx->pc = 0x60b788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x60b78c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60b78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b790: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x60b790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x60b794: 0xc182d42  jal         func_60B508
    ctx->pc = 0x60B794u;
    SET_GPR_U32(ctx, 31, 0x60B79Cu);
    ctx->pc = 0x60B798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B794u;
    // 0x60b798: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B508u, 0x60B794u, 0x60B79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B79Cu;
label_60b79c:
    // 0x60b79c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x60B79Cu;
    {
        const bool branch_taken_0x60b79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60B7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B79Cu;
        // 0x60b7a0: 0xc7a20000  lwc1        $f2, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b79c) {
            ctx->pc = 0x60B80Cu;
            goto label_60b80c;
        }
    }
    ctx->pc = 0x60B7A4u;
label_60b7a4:
    // 0x60b7a4: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x60b7a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x60b7a8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x60B7A8u;
    {
        const bool branch_taken_0x60b7a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60B7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B7A8u;
        // 0x60b7ac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b7a8) {
            ctx->pc = 0x60B7D8u;
            goto label_60b7d8;
        }
    }
    ctx->pc = 0x60B7B0u;
    // 0x60b7b0: 0xc62c0010  lwc1        $f12, 0x10($s1)
    ctx->pc = 0x60b7b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x60b7b4: 0xc182d42  jal         func_60B508
    ctx->pc = 0x60B7B4u;
    SET_GPR_U32(ctx, 31, 0x60B7BCu);
    ctx->pc = 0x60B7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B7B4u;
    // 0x60b7b8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B508u, 0x60B7B4u, 0x60B7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B7BCu;
label_60b7bc:
    // 0x60b7bc: 0xc62c0010  lwc1        $f12, 0x10($s1)
    ctx->pc = 0x60b7bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x60b7c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60b7c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b7c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x60b7c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b7c8: 0xc182d42  jal         func_60B508
    ctx->pc = 0x60B7C8u;
    SET_GPR_U32(ctx, 31, 0x60B7D0u);
    ctx->pc = 0x60B7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B7C8u;
    // 0x60b7cc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B508u, 0x60B7C8u, 0x60B7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B7D0u;
label_60b7d0:
    // 0x60b7d0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x60B7D0u;
    {
        const bool branch_taken_0x60b7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60B7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B7D0u;
        // 0x60b7d4: 0xc7a20000  lwc1        $f2, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b7d0) {
            ctx->pc = 0x60B80Cu;
            goto label_60b80c;
        }
    }
    ctx->pc = 0x60B7D8u;
label_60b7d8:
    // 0x60b7d8: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x60b7d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x60b7dc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x60B7DCu;
    {
        const bool branch_taken_0x60b7dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60B7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B7DCu;
        // 0x60b7e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b7dc) {
            ctx->pc = 0x60B808u;
            goto label_60b808;
        }
    }
    ctx->pc = 0x60B7E4u;
    // 0x60b7e4: 0xc62c0010  lwc1        $f12, 0x10($s1)
    ctx->pc = 0x60b7e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x60b7e8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x60b7e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x60b7ec: 0xc182d42  jal         func_60B508
    ctx->pc = 0x60B7ECu;
    SET_GPR_U32(ctx, 31, 0x60B7F4u);
    ctx->pc = 0x60B7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B7ECu;
    // 0x60b7f0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B508u, 0x60B7ECu, 0x60B7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B7F4u;
label_60b7f4:
    // 0x60b7f4: 0xc62c0010  lwc1        $f12, 0x10($s1)
    ctx->pc = 0x60b7f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x60b7f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60b7f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b7fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x60b7fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b800: 0xc182d42  jal         func_60B508
    ctx->pc = 0x60B800u;
    SET_GPR_U32(ctx, 31, 0x60B808u);
    ctx->pc = 0x60B804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B800u;
    // 0x60b804: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B508u, 0x60B800u, 0x60B808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B808u;
label_60b808:
    // 0x60b808: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x60b808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_60b80c:
    // 0x60b80c: 0x3c013f83  lui         $at, 0x3F83
    ctx->pc = 0x60b80cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16259 << 16));
    // 0x60b810: 0x342169d0  ori         $at, $at, 0x69D0
    ctx->pc = 0x60b810u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)27088);
    // 0x60b814: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x60b814u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60b818: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x60b818u;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x60b81c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x60b81cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60b820: 0x0  nop
    ctx->pc = 0x60b820u;
    // NOP
    // 0x60b824: 0x45020026  bc1fl       . + 4 + (0x26 << 2)
    ctx->pc = 0x60B824u;
    {
        const bool branch_taken_0x60b824 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60b824) {
            ctx->pc = 0x60B828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60B824u;
            // 0x60b828: 0xc6200000  lwc1        $f0, 0x0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x60B8C0u;
            goto label_60b8c0;
        }
    }
    ctx->pc = 0x60B82Cu;
    // 0x60b82c: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x60b82cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60b830: 0xc62c000c  lwc1        $f12, 0xC($s1)
    ctx->pc = 0x60b830u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x60b834: 0x46016034  c.lt.s      $f12, $f1
    ctx->pc = 0x60b834u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60b838: 0x0  nop
    ctx->pc = 0x60b838u;
    // NOP
    // 0x60b83c: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x60B83Cu;
    {
        const bool branch_taken_0x60b83c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60b83c) {
            ctx->pc = 0x60B87Cu;
            goto label_60b87c;
        }
    }
    ctx->pc = 0x60B844u;
    // 0x60b844: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x60b844u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60b848: 0x0  nop
    ctx->pc = 0x60b848u;
    // NOP
    // 0x60b84c: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x60b84cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60b850: 0x0  nop
    ctx->pc = 0x60b850u;
    // NOP
    // 0x60b854: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x60B854u;
    {
        const bool branch_taken_0x60b854 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60B858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B854u;
        // 0x60b858: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b854) {
            ctx->pc = 0x60B874u;
            goto label_60b874;
        }
    }
    ctx->pc = 0x60B85Cu;
    // 0x60b85c: 0x460c0b01  sub.s       $f12, $f1, $f12
    ctx->pc = 0x60b85cu;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
    // 0x60b860: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x60b860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x60b864: 0xc182d42  jal         func_60B508
    ctx->pc = 0x60B864u;
    SET_GPR_U32(ctx, 31, 0x60B86Cu);
    ctx->pc = 0x60B868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B864u;
    // 0x60b868: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B508u, 0x60B864u, 0x60B86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B86Cu;
label_60b86c:
    // 0x60b86c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x60B86Cu;
    {
        const bool branch_taken_0x60b86c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60B870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B86Cu;
        // 0x60b870: 0xc6200000  lwc1        $f0, 0x0($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b86c) {
            ctx->pc = 0x60B8C0u;
            goto label_60b8c0;
        }
    }
    ctx->pc = 0x60B874u;
label_60b874:
    // 0x60b874: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x60B874u;
    {
        const bool branch_taken_0x60b874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60B878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B874u;
        // 0x60b878: 0x460c0b01  sub.s       $f12, $f1, $f12 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b874) {
            ctx->pc = 0x60B894u;
            goto label_60b894;
        }
    }
    ctx->pc = 0x60B87Cu;
label_60b87c:
    // 0x60b87c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x60b87cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60b880: 0x0  nop
    ctx->pc = 0x60b880u;
    // NOP
    // 0x60b884: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x60b884u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60b888: 0x0  nop
    ctx->pc = 0x60b888u;
    // NOP
    // 0x60b88c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x60B88Cu;
    {
        const bool branch_taken_0x60b88c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60B890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B88Cu;
        // 0x60b890: 0x46016301  sub.s       $f12, $f12, $f1 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b88c) {
            ctx->pc = 0x60B8ACu;
            goto label_60b8ac;
        }
    }
    ctx->pc = 0x60B894u;
label_60b894:
    // 0x60b894: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60b894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b898: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x60b898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x60b89c: 0xc182d42  jal         func_60B508
    ctx->pc = 0x60B89Cu;
    SET_GPR_U32(ctx, 31, 0x60B8A4u);
    ctx->pc = 0x60B8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B89Cu;
    // 0x60b8a0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B508u, 0x60B89Cu, 0x60B8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B8A4u;
label_60b8a4:
    // 0x60b8a4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x60B8A4u;
    {
        const bool branch_taken_0x60b8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60B8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B8A4u;
        // 0x60b8a8: 0xc6200000  lwc1        $f0, 0x0($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b8a4) {
            ctx->pc = 0x60B8C0u;
            goto label_60b8c0;
        }
    }
    ctx->pc = 0x60B8ACu;
label_60b8ac:
    // 0x60b8ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60b8acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b8b0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x60b8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x60b8b4: 0xc182d42  jal         func_60B508
    ctx->pc = 0x60B8B4u;
    SET_GPR_U32(ctx, 31, 0x60B8BCu);
    ctx->pc = 0x60B8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B8B4u;
    // 0x60b8b8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B508u, 0x60B8B4u, 0x60B8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B8BCu;
label_60b8bc:
    // 0x60b8bc: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x60b8bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_60b8c0:
    // 0x60b8c0: 0xc62c0004  lwc1        $f12, 0x4($s1)
    ctx->pc = 0x60b8c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x60b8c4: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x60b8c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60b8c8: 0x0  nop
    ctx->pc = 0x60b8c8u;
    // NOP
    // 0x60b8cc: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x60B8CCu;
    {
        const bool branch_taken_0x60b8cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60B8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B8CCu;
        // 0x60b8d0: 0x9222001e  lbu         $v0, 0x1E($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 30)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b8cc) {
            ctx->pc = 0x60B94Cu;
            goto label_60b94c;
        }
    }
    ctx->pc = 0x60B8D4u;
    // 0x60b8d4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x60B8D4u;
    {
        const bool branch_taken_0x60b8d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60B8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B8D4u;
        // 0x60b8d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b8d4) {
            ctx->pc = 0x60B90Cu;
            goto label_60b90c;
        }
    }
    ctx->pc = 0x60B8DCu;
    // 0x60b8dc: 0x460c0301  sub.s       $f12, $f0, $f12
    ctx->pc = 0x60b8dcu;
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x60b8e0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x60b8e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x60b8e4: 0xc182d42  jal         func_60B508
    ctx->pc = 0x60B8E4u;
    SET_GPR_U32(ctx, 31, 0x60B8ECu);
    ctx->pc = 0x60B8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B8E4u;
    // 0x60b8e8: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B508u, 0x60B8E4u, 0x60B8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B8ECu;
label_60b8ec:
    // 0x60b8ec: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x60b8ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x60b8f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60b8f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b8f4: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x60b8f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60b8f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x60b8f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b8fc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x60b8fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x60b900: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60b900u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60b904: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x60B904u;
    {
        const bool branch_taken_0x60b904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60B908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B904u;
        // 0x60b908: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b904) {
            ctx->pc = 0x60B938u;
            goto label_60b938;
        }
    }
    ctx->pc = 0x60B90Cu;
label_60b90c:
    // 0x60b90c: 0x460c0301  sub.s       $f12, $f0, $f12
    ctx->pc = 0x60b90cu;
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x60b910: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x60b910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x60b914: 0xc182d42  jal         func_60B508
    ctx->pc = 0x60B914u;
    SET_GPR_U32(ctx, 31, 0x60B91Cu);
    ctx->pc = 0x60B918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B914u;
    // 0x60b918: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B508u, 0x60B914u, 0x60B91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B91Cu;
label_60b91c:
    // 0x60b91c: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x60b91cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x60b920: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60b920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b924: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x60b924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60b928: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x60b928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b92c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x60b92cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x60b930: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60b930u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60b934: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x60b934u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_60b938:
    // 0x60b938: 0x46016301  sub.s       $f12, $f12, $f1
    ctx->pc = 0x60b938u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
    // 0x60b93c: 0xc182d42  jal         func_60B508
    ctx->pc = 0x60B93Cu;
    SET_GPR_U32(ctx, 31, 0x60B944u);
    ctx->pc = 0x60B940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B93Cu;
    // 0x60b940: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B508u, 0x60B93Cu, 0x60B944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B944u;
label_60b944:
    // 0x60b944: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x60B944u;
    {
        const bool branch_taken_0x60b944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60B948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B944u;
        // 0x60b948: 0x9223001c  lbu         $v1, 0x1C($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b944) {
            ctx->pc = 0x60B980u;
            goto label_60b980;
        }
    }
    ctx->pc = 0x60B94Cu;
label_60b94c:
    // 0x60b94c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x60B94Cu;
    {
        const bool branch_taken_0x60b94c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60B950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B94Cu;
        // 0x60b950: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b94c) {
            ctx->pc = 0x60B96Cu;
            goto label_60b96c;
        }
    }
    ctx->pc = 0x60B954u;
    // 0x60b954: 0x46006301  sub.s       $f12, $f12, $f0
    ctx->pc = 0x60b954u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x60b958: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x60b958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x60b95c: 0xc182d42  jal         func_60B508
    ctx->pc = 0x60B95Cu;
    SET_GPR_U32(ctx, 31, 0x60B964u);
    ctx->pc = 0x60B960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B95Cu;
    // 0x60b960: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B508u, 0x60B95Cu, 0x60B964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B964u;
label_60b964:
    // 0x60b964: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x60B964u;
    {
        const bool branch_taken_0x60b964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60B968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B964u;
        // 0x60b968: 0x9223001c  lbu         $v1, 0x1C($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b964) {
            ctx->pc = 0x60B980u;
            goto label_60b980;
        }
    }
    ctx->pc = 0x60B96Cu;
label_60b96c:
    // 0x60b96c: 0x46006301  sub.s       $f12, $f12, $f0
    ctx->pc = 0x60b96cu;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x60b970: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x60b970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x60b974: 0xc182d42  jal         func_60B508
    ctx->pc = 0x60B974u;
    SET_GPR_U32(ctx, 31, 0x60B97Cu);
    ctx->pc = 0x60B978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B974u;
    // 0x60b978: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B508u, 0x60B974u, 0x60B97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B97Cu;
label_60b97c:
    // 0x60b97c: 0x9223001c  lbu         $v1, 0x1C($s1)
    ctx->pc = 0x60b97cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 28)));
label_60b980:
    // 0x60b980: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x60b980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x60b984: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x60B984u;
    {
        const bool branch_taken_0x60b984 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x60b984) {
            ctx->pc = 0x60B988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60B984u;
            // 0x60b988: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60B9ACu;
            goto label_60b9ac;
        }
    }
    ctx->pc = 0x60B98Cu;
    // 0x60b98c: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x60b98cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x60b990: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x60b990u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x60b994: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x60b994u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x60b998: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60b998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b99c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x60b99cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60b9a0: 0xc182d42  jal         func_60B508
    ctx->pc = 0x60B9A0u;
    SET_GPR_U32(ctx, 31, 0x60B9A8u);
    ctx->pc = 0x60B9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60B9A0u;
    // 0x60b9a4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60B508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60B508u, 0x60B9A0u, 0x60B9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60B9A8u;
label_60b9a8:
    // 0x60b9a8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x60b9a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_60b9ac:
    // 0x60b9ac: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x60b9acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x60b9b0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x60b9b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x60b9b4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x60b9b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60b9b8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x60b9b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60b9bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x60b9bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60b9c0: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x60b9c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x60b9c4: 0x3e00008  jr          $ra
    ctx->pc = 0x60B9C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60B9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B9C4u;
        // 0x60b9c8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60B9C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60B9CCu;
    // 0x60b9cc: 0x0  nop
    ctx->pc = 0x60b9ccu;
    // NOP
}
