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

// Function: FUN_00431530
// Address: 0x431530 - 0x4317ac
void FUN_00431530_0x431530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00431530_0x431530");
#endif

    switch (ctx->pc) {
        case 0x43157cu: goto label_43157c;
        case 0x431594u: goto label_431594;
        case 0x43159cu: goto label_43159c;
        case 0x4315a4u: goto label_4315a4;
        case 0x4315acu: goto label_4315ac;
        case 0x4315b4u: goto label_4315b4;
        case 0x4315bcu: goto label_4315bc;
        case 0x4315c0u: goto label_4315c0;
        case 0x4315d8u: goto label_4315d8;
        case 0x431614u: goto label_431614;
        case 0x431650u: goto label_431650;
        case 0x431660u: goto label_431660;
        case 0x43166cu: goto label_43166c;
        case 0x431678u: goto label_431678;
        case 0x43168cu: goto label_43168c;
        case 0x4316a0u: goto label_4316a0;
        case 0x4316dcu: goto label_4316dc;
        case 0x4316e8u: goto label_4316e8;
        case 0x4316f8u: goto label_4316f8;
        case 0x431720u: goto label_431720;
        case 0x431728u: goto label_431728;
        case 0x431734u: goto label_431734;
        case 0x431748u: goto label_431748;
        case 0x431750u: goto label_431750;
        case 0x431758u: goto label_431758;
        case 0x431764u: goto label_431764;
        case 0x431778u: goto label_431778;
        default: break;
    }

    ctx->pc = 0x431530u;

    // 0x431530: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x431530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x431534: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x431534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x431538: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x431538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x43153c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x43153cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x431540: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x431540u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431544: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x431544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x431548: 0x24423dd8  addiu       $v0, $v0, 0x3DD8
    ctx->pc = 0x431548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15832));
    // 0x43154c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x43154cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x431550: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x431550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x431554: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x431554u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x431558: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x431558u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x43155c: 0x90430021  lbu         $v1, 0x21($v0)
    ctx->pc = 0x43155cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x943DF9u));
    // 0x431560: 0x1460008a  bnez        $v1, . + 4 + (0x8A << 2)
    ctx->pc = 0x431560u;
    {
        const bool branch_taken_0x431560 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x431564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x431560u;
        // 0x431564: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x431560) {
            ctx->pc = 0x43178Cu;
            goto label_43178c;
        }
    }
    ctx->pc = 0x431568u;
    // 0x431568: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x431568u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x43156c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x43156cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431570: 0x24841050  addiu       $a0, $a0, 0x1050
    ctx->pc = 0x431570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4176));
    // 0x431574: 0xc1547f8  jal         func_551FE0
    ctx->pc = 0x431574u;
    SET_GPR_U32(ctx, 31, 0x43157Cu);
    ctx->pc = 0x431578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431574u;
    // 0x431578: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551FE0u, 0x431574u, 0x43157Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43157Cu;
label_43157c:
    // 0x43157c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x43157cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x431580: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x431580u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x431584: 0x24a57c10  addiu       $a1, $a1, 0x7C10
    ctx->pc = 0x431584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31760));
    // 0x431588: 0x24c67c30  addiu       $a2, $a2, 0x7C30
    ctx->pc = 0x431588u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 31792));
    // 0x43158c: 0xc105c9e  jal         func_417278
    ctx->pc = 0x43158Cu;
    SET_GPR_U32(ctx, 31, 0x431594u);
    ctx->pc = 0x431590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43158Cu;
    // 0x431590: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x43158Cu, 0x431594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431594u;
label_431594:
    // 0x431594: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x431594u;
    SET_GPR_U32(ctx, 31, 0x43159Cu);
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x431594u, 0x43159Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43159Cu;
label_43159c:
    // 0x43159c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x43159Cu;
    SET_GPR_U32(ctx, 31, 0x4315A4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x43159Cu, 0x4315A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4315A4u;
label_4315a4:
    // 0x4315a4: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x4315A4u;
    SET_GPR_U32(ctx, 31, 0x4315ACu);
    ctx->pc = 0x4315A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4315A4u;
    // 0x4315a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x4315A4u, 0x4315ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4315ACu;
label_4315ac:
    // 0x4315ac: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4315ACu;
    SET_GPR_U32(ctx, 31, 0x4315B4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4315ACu, 0x4315B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4315B4u;
label_4315b4:
    // 0x4315b4: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x4315B4u;
    SET_GPR_U32(ctx, 31, 0x4315BCu);
    ctx->pc = 0x4315B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4315B4u;
    // 0x4315b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x4315B4u, 0x4315BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4315BCu;
label_4315bc:
    // 0x4315bc: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x4315bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_4315c0:
    // 0x4315c0: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x4315c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4315c4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4315C4u;
    {
        const bool branch_taken_0x4315c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4315c4) {
            ctx->pc = 0x4315ECu;
            goto label_4315ec;
        }
    }
    ctx->pc = 0x4315CCu;
    // 0x4315cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4315ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4315d0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4315D0u;
    SET_GPR_U32(ctx, 31, 0x4315D8u);
    ctx->pc = 0x4315D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4315D0u;
    // 0x4315d4: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4315D0u, 0x4315D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4315D8u;
label_4315d8:
    // 0x4315d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4315d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4315dc: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x4315dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4315e0: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x4315e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x4315e4: 0x5443fff6  bnel        $v0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x4315E4u;
    {
        const bool branch_taken_0x4315e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4315e4) {
            ctx->pc = 0x4315E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4315E4u;
            // 0x4315e8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4315C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4315c0;
        }
    }
    ctx->pc = 0x4315ECu;
label_4315ec:
    // 0x4315ec: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4315ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4315f0: 0x6822e3bf  ldl         $v0, -0x1C41($at)
    ctx->pc = 0x4315f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 4294960063); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4315f4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4315f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4315f8: 0x6c22e3b8  ldr         $v0, -0x1C48($at)
    ctx->pc = 0x4315f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 1), 4294960056); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4315fc: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4315fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x431600: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x431600u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x431604: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x431604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431608: 0xae503dd8  sw          $s0, 0x3DD8($s2)
    ctx->pc = 0x431608u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 15832), GPR_U32(ctx, 16));
    // 0x43160c: 0xc10c352  jal         func_430D48
    ctx->pc = 0x43160Cu;
    SET_GPR_U32(ctx, 31, 0x431614u);
    ctx->pc = 0x431610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43160Cu;
    // 0x431610: 0x323100ff  andi        $s1, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x430D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x430D48u, 0x43160Cu, 0x431614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431614u;
label_431614:
    // 0x431614: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x431614u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x431618: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x431618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x43161c: 0x3c01c1f0  lui         $at, 0xC1F0
    ctx->pc = 0x43161cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49648 << 16));
    // 0x431620: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x431620u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x431624: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x431624u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x431628: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x431628u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x43162c: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x43162cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x431630: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x431630u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x431634: 0xb3a20037  sdl         $v0, 0x37($sp)
    ctx->pc = 0x431634u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x431638: 0xb7a20030  sdr         $v0, 0x30($sp)
    ctx->pc = 0x431638u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x43163c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x43163cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x431640: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x431640u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x431644: 0xdfa40030  ld          $a0, 0x30($sp)
    ctx->pc = 0x431644u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x431648: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x431648u;
    SET_GPR_U32(ctx, 31, 0x431650u);
    ctx->pc = 0x43164Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431648u;
    // 0x43164c: 0x26523dd8  addiu       $s2, $s2, 0x3DD8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 15832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x431648u, 0x431650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431650u;
label_431650:
    // 0x431650: 0x3c01c220  lui         $at, 0xC220
    ctx->pc = 0x431650u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49696 << 16));
    // 0x431654: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x431654u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x431658: 0xc1782a8  jal         func_5E0AA0
    ctx->pc = 0x431658u;
    SET_GPR_U32(ctx, 31, 0x431660u);
    ctx->pc = 0x5E0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AA0u, 0x431658u, 0x431660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431660u;
label_431660:
    // 0x431660: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x431660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x431664: 0xc16320a  jal         func_58C828
    ctx->pc = 0x431664u;
    SET_GPR_U32(ctx, 31, 0x43166Cu);
    ctx->pc = 0x431668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431664u;
    // 0x431668: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x431664u, 0x43166Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43166Cu;
label_43166c:
    // 0x43166c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x43166cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x431670: 0xc16320a  jal         func_58C828
    ctx->pc = 0x431670u;
    SET_GPR_U32(ctx, 31, 0x431678u);
    ctx->pc = 0x431674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431670u;
    // 0x431674: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x431670u, 0x431678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431678u;
label_431678:
    // 0x431678: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x431678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43167c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x43167cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x431680: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x431680u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x431684: 0xc163214  jal         func_58C850
    ctx->pc = 0x431684u;
    SET_GPR_U32(ctx, 31, 0x43168Cu);
    ctx->pc = 0x431688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431684u;
    // 0x431688: 0x4600ab86  mov.s       $f14, $f21 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C850u, 0x431684u, 0x43168Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43168Cu;
label_43168c:
    // 0x43168c: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x43168cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x431690: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x431690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431694: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x431694u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x431698: 0xc163214  jal         func_58C850
    ctx->pc = 0x431698u;
    SET_GPR_U32(ctx, 31, 0x4316A0u);
    ctx->pc = 0x43169Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431698u;
    // 0x43169c: 0x4600ab86  mov.s       $f14, $f21 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C850u, 0x431698u, 0x4316A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4316A0u;
label_4316a0:
    // 0x4316a0: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x4316a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x4316a4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4316a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4316a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4316a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4316ac: 0x3c01c06d  lui         $at, 0xC06D
    ctx->pc = 0x4316acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49261 << 16));
    // 0x4316b0: 0x34214fdf  ori         $at, $at, 0x4FDF
    ctx->pc = 0x4316b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20447);
    // 0x4316b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4316b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4316b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4316b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4316bc: 0x3c0142a0  lui         $at, 0x42A0
    ctx->pc = 0x4316bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17056 << 16));
    // 0x4316c0: 0x3421ddb2  ori         $at, $at, 0xDDB2
    ctx->pc = 0x4316c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)56754);
    // 0x4316c4: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x4316c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x4316c8: 0x46000b46  mov.s       $f13, $f1
    ctx->pc = 0x4316c8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[1]);
    // 0x4316cc: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x4316ccu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x4316d0: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x4316d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x4316d4: 0xc105b96  jal         func_416E58
    ctx->pc = 0x4316D4u;
    SET_GPR_U32(ctx, 31, 0x4316DCu);
    ctx->pc = 0x4316D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4316D4u;
    // 0x4316d8: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x4316D4u, 0x4316DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4316DCu;
label_4316dc:
    // 0x4316dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4316dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4316e0: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x4316E0u;
    SET_GPR_U32(ctx, 31, 0x4316E8u);
    ctx->pc = 0x4316E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4316E0u;
    // 0x4316e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x4316E0u, 0x4316E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4316E8u;
label_4316e8:
    // 0x4316e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4316e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4316ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4316ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4316f0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4316F0u;
    SET_GPR_U32(ctx, 31, 0x4316F8u);
    ctx->pc = 0x4316F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4316F0u;
    // 0x4316f4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4316F0u, 0x4316F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4316F8u;
label_4316f8:
    // 0x4316f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4316f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4316fc: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x4316fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x431700: 0xa3a20020  sb          $v0, 0x20($sp)
    ctx->pc = 0x431700u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 2));
    // 0x431704: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x431704u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431708: 0xa3a30022  sb          $v1, 0x22($sp)
    ctx->pc = 0x431708u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 3));
    // 0x43170c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x43170cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431710: 0xa3a30021  sb          $v1, 0x21($sp)
    ctx->pc = 0x431710u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 3));
    // 0x431714: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x431714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x431718: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x431718u;
    SET_GPR_U32(ctx, 31, 0x431720u);
    ctx->pc = 0x43171Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431718u;
    // 0x43171c: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x431718u, 0x431720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431720u;
label_431720:
    // 0x431720: 0xc10c2e2  jal         func_430B88
    ctx->pc = 0x431720u;
    SET_GPR_U32(ctx, 31, 0x431728u);
    ctx->pc = 0x430B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x430B88u, 0x431720u, 0x431728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431728u;
label_431728:
    // 0x431728: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x431728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43172c: 0xc184cde  jal         func_613378
    ctx->pc = 0x43172Cu;
    SET_GPR_U32(ctx, 31, 0x431734u);
    ctx->pc = 0x431730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43172Cu;
    // 0x431730: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x613378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613378u, 0x43172Cu, 0x431734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431734u;
label_431734:
    // 0x431734: 0x92420020  lbu         $v0, 0x20($s2)
    ctx->pc = 0x431734u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x431738: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x431738u;
    {
        const bool branch_taken_0x431738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x431738) {
            ctx->pc = 0x43175Cu;
            goto label_43175c;
        }
    }
    ctx->pc = 0x431740u;
    // 0x431740: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x431740u;
    SET_GPR_U32(ctx, 31, 0x431748u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x431740u, 0x431748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431748u;
label_431748:
    // 0x431748: 0xc151454  jal         func_545150
    ctx->pc = 0x431748u;
    SET_GPR_U32(ctx, 31, 0x431750u);
    ctx->pc = 0x43174Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431748u;
    // 0x43174c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x431748u, 0x431750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431750u;
label_431750:
    // 0x431750: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x431750u;
    SET_GPR_U32(ctx, 31, 0x431758u);
    ctx->pc = 0x431754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431750u;
    // 0x431754: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x431750u, 0x431758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431758u;
label_431758:
    // 0x431758: 0xe6550004  swc1        $f21, 0x4($s2)
    ctx->pc = 0x431758u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_43175c:
    // 0x43175c: 0xc184cd0  jal         func_613340
    ctx->pc = 0x43175Cu;
    SET_GPR_U32(ctx, 31, 0x431764u);
    ctx->pc = 0x431760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43175Cu;
    // 0x431760: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613340u, 0x43175Cu, 0x431764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431764u;
label_431764:
    // 0x431764: 0xe6550008  swc1        $f21, 0x8($s2)
    ctx->pc = 0x431764u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x431768: 0xa2400022  sb          $zero, 0x22($s2)
    ctx->pc = 0x431768u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 34), (uint8_t)GPR_U32(ctx, 0));
    // 0x43176c: 0xa2400023  sb          $zero, 0x23($s2)
    ctx->pc = 0x43176cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 35), (uint8_t)GPR_U32(ctx, 0));
    // 0x431770: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x431770u;
    SET_GPR_U32(ctx, 31, 0x431778u);
    ctx->pc = 0x431774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x431770u;
    // 0x431774: 0xe6550004  swc1        $f21, 0x4($s2) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x431770u, 0x431778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x431778u;
label_431778:
    // 0x431778: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x431778u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x43177c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x43177cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x431780: 0x0  nop
    ctx->pc = 0x431780u;
    // NOP
    // 0x431784: 0xe640001c  swc1        $f0, 0x1C($s2)
    ctx->pc = 0x431784u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
    // 0x431788: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x431788u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_43178c:
    // 0x43178c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x43178cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x431790: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x431790u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x431794: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x431794u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x431798: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x431798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x43179c: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x43179cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4317a0: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4317a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4317a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4317A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4317A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4317A4u;
        // 0x4317a8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4317A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4317ACu;
}
