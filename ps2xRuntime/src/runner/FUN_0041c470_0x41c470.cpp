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

// Function: FUN_0041c470
// Address: 0x41c470 - 0x41c86c
void FUN_0041c470_0x41c470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041c470_0x41c470");
#endif

    switch (ctx->pc) {
        case 0x41c4b8u: goto label_41c4b8;
        case 0x41c4e8u: goto label_41c4e8;
        case 0x41c4f0u: goto label_41c4f0;
        case 0x41c4f8u: goto label_41c4f8;
        case 0x41c500u: goto label_41c500;
        case 0x41c508u: goto label_41c508;
        case 0x41c510u: goto label_41c510;
        case 0x41c518u: goto label_41c518;
        case 0x41c530u: goto label_41c530;
        case 0x41c54cu: goto label_41c54c;
        case 0x41c588u: goto label_41c588;
        case 0x41c5acu: goto label_41c5ac;
        case 0x41c5e4u: goto label_41c5e4;
        case 0x41c5ecu: goto label_41c5ec;
        case 0x41c66cu: goto label_41c66c;
        case 0x41c678u: goto label_41c678;
        case 0x41c684u: goto label_41c684;
        case 0x41c690u: goto label_41c690;
        case 0x41c6a0u: goto label_41c6a0;
        case 0x41c70cu: goto label_41c70c;
        case 0x41c714u: goto label_41c714;
        case 0x41c724u: goto label_41c724;
        case 0x41c750u: goto label_41c750;
        case 0x41c758u: goto label_41c758;
        case 0x41c7e0u: goto label_41c7e0;
        case 0x41c7e8u: goto label_41c7e8;
        case 0x41c7f0u: goto label_41c7f0;
        case 0x41c804u: goto label_41c804;
        case 0x41c80cu: goto label_41c80c;
        case 0x41c824u: goto label_41c824;
        case 0x41c82cu: goto label_41c82c;
        case 0x41c834u: goto label_41c834;
        case 0x41c840u: goto label_41c840;
        default: break;
    }

    ctx->pc = 0x41c470u;

    // 0x41c470: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x41c470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x41c474: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41c474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41c478: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x41c478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x41c47c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x41c47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x41c480: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x41c480u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c484: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x41c484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x41c488: 0x24423868  addiu       $v0, $v0, 0x3868
    ctx->pc = 0x41c488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14440));
    // 0x41c48c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x41c48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x41c490: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x41c490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x41c494: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x41c494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x41c498: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x41c498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x41c49c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x41c49cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x41c4a0: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x41c4a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x41c4a4: 0x9043007a  lbu         $v1, 0x7A($v0)
    ctx->pc = 0x41c4a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x9438E2u));
    // 0x41c4a8: 0x146000e6  bnez        $v1, . + 4 + (0xE6 << 2)
    ctx->pc = 0x41C4A8u;
    {
        const bool branch_taken_0x41c4a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x41C4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C4A8u;
        // 0x41c4ac: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c4a8) {
            ctx->pc = 0x41C844u;
            goto label_41c844;
        }
    }
    ctx->pc = 0x41C4B0u;
    // 0x41c4b0: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41C4B0u;
    SET_GPR_U32(ctx, 31, 0x41C4B8u);
    ctx->pc = 0x41C4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C4B0u;
    // 0x41c4b4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41C4B0u, 0x41C4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C4B8u;
label_41c4b8:
    // 0x41c4b8: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x41c4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x41c4bc: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x41c4bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
    // 0x41c4c0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x41c4c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41c4c4: 0x24e78a20  addiu       $a3, $a3, -0x75E0
    ctx->pc = 0x41c4c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294937120));
    // 0x41c4c8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x41c4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x41c4cc: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x41c4ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x41c4d0: 0x24a57c10  addiu       $a1, $a1, 0x7C10
    ctx->pc = 0x41c4d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31760));
    // 0x41c4d4: 0x24c67c30  addiu       $a2, $a2, 0x7C30
    ctx->pc = 0x41c4d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 31792));
    // 0x41c4d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41c4d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c4dc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x41c4dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c4e0: 0xc105c9e  jal         func_417278
    ctx->pc = 0x41C4E0u;
    SET_GPR_U32(ctx, 31, 0x41C4E8u);
    ctx->pc = 0x41C4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C4E0u;
    // 0x41c4e4: 0x47a021  addu        $s4, $v0, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x41C4E0u, 0x41C4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C4E8u;
label_41c4e8:
    // 0x41c4e8: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x41C4E8u;
    SET_GPR_U32(ctx, 31, 0x41C4F0u);
    ctx->pc = 0x41C4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C4E8u;
    // 0x41c4ec: 0x3c130011  lui         $s3, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x41C4E8u, 0x41C4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C4F0u;
label_41c4f0:
    // 0x41c4f0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41C4F0u;
    SET_GPR_U32(ctx, 31, 0x41C4F8u);
    ctx->pc = 0x41C4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C4F0u;
    // 0x41c4f4: 0x3c150011  lui         $s5, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41C4F0u, 0x41C4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C4F8u;
label_41c4f8:
    // 0x41c4f8: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x41C4F8u;
    SET_GPR_U32(ctx, 31, 0x41C500u);
    ctx->pc = 0x41C4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C4F8u;
    // 0x41c4fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x41C4F8u, 0x41C500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C500u;
label_41c500:
    // 0x41c500: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x41C500u;
    SET_GPR_U32(ctx, 31, 0x41C508u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x41C500u, 0x41C508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C508u;
label_41c508:
    // 0x41c508: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x41C508u;
    SET_GPR_U32(ctx, 31, 0x41C510u);
    ctx->pc = 0x41C50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C508u;
    // 0x41c50c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x41C508u, 0x41C510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C510u;
label_41c510:
    // 0x41c510: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x41c510u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x41c514: 0x0  nop
    ctx->pc = 0x41c514u;
    // NOP
label_41c518:
    // 0x41c518: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x41c518u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x41c51c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x41C51Cu;
    {
        const bool branch_taken_0x41c51c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41c51c) {
            ctx->pc = 0x41C544u;
            goto label_41c544;
        }
    }
    ctx->pc = 0x41C524u;
    // 0x41c524: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41c524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c528: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x41C528u;
    SET_GPR_U32(ctx, 31, 0x41C530u);
    ctx->pc = 0x41C52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C528u;
    // 0x41c52c: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x41C528u, 0x41C530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C530u;
label_41c530:
    // 0x41c530: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x41c530u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c534: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x41c534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x41c538: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x41c538u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x41c53c: 0x5443fff6  bnel        $v0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x41C53Cu;
    {
        const bool branch_taken_0x41c53c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x41c53c) {
            ctx->pc = 0x41C540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41C53Cu;
            // 0x41c540: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41C518u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41c518;
        }
    }
    ctx->pc = 0x41C544u;
label_41c544:
    // 0x41c544: 0xc105bd0  jal         func_416F40
    ctx->pc = 0x41C544u;
    SET_GPR_U32(ctx, 31, 0x41C54Cu);
    ctx->pc = 0x41C548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C544u;
    // 0x41c548: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416F40u, 0x41C544u, 0x41C54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C54Cu;
label_41c54c:
    // 0x41c54c: 0x8ec43868  lw          $a0, 0x3868($s6)
    ctx->pc = 0x41c54cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 14440)));
    // 0x41c550: 0x26c33868  addiu       $v1, $s6, 0x3868
    ctx->pc = 0x41c550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 14440));
    // 0x41c554: 0x26658a90  addiu       $a1, $s3, -0x7570
    ctx->pc = 0x41c554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294937232));
    // 0x41c558: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x41c558u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x41c55c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x41c55cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x41c560: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x41c560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x41c564: 0x84620018  lh          $v0, 0x18($v1)
    ctx->pc = 0x41c564u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x41c568: 0xaec43868  sw          $a0, 0x3868($s6)
    ctx->pc = 0x41c568u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 14440), GPR_U32(ctx, 4));
    // 0x41c56c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x41c56cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x41c570: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x41c570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x41c574: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x41c574u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x41c578: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x41c578u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x41c57c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x41c57cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41c580: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41C580u;
    SET_GPR_U32(ctx, 31, 0x41C588u);
    ctx->pc = 0x41C584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C580u;
    // 0x41c584: 0xb7a30000  sdr         $v1, 0x0($sp) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41C580u, 0x41C588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C588u;
label_41c588:
    // 0x41c588: 0x26a38b08  addiu       $v1, $s5, -0x74F8
    ctx->pc = 0x41c588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294937352));
    // 0x41c58c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x41c58cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x41c590: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x41c590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x41c594: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x41c594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41c598: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x41c598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41c59c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41c59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c5a0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x41c5a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x41c5a4: 0xc107026  jal         func_41C098
    ctx->pc = 0x41C5A4u;
    SET_GPR_U32(ctx, 31, 0x41C5ACu);
    ctx->pc = 0x41C5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C5A4u;
    // 0x41c5a8: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x41C098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41C098u, 0x41C5A4u, 0x41C5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C5ACu;
label_41c5ac:
    // 0x41c5ac: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x41c5acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41c5b0: 0x3c0140f0  lui         $at, 0x40F0
    ctx->pc = 0x41c5b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16624 << 16));
    // 0x41c5b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41c5b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41c5b8: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x41c5b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x41c5bc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x41c5bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x41c5c0: 0xe7a20010  swc1        $f2, 0x10($sp)
    ctx->pc = 0x41c5c0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x41c5c4: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x41c5c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x41c5c8: 0x6ba80017  ldl         $t0, 0x17($sp)
    ctx->pc = 0x41c5c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x41c5cc: 0x6fa80010  ldr         $t0, 0x10($sp)
    ctx->pc = 0x41c5ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x41c5d0: 0xb3a80037  sdl         $t0, 0x37($sp)
    ctx->pc = 0x41c5d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41c5d4: 0xb7a80030  sdr         $t0, 0x30($sp)
    ctx->pc = 0x41c5d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x41c5d8: 0xdfa40030  ld          $a0, 0x30($sp)
    ctx->pc = 0x41c5d8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41c5dc: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x41C5DCu;
    SET_GPR_U32(ctx, 31, 0x41C5E4u);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x41C5DCu, 0x41C5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C5E4u;
label_41c5e4:
    // 0x41c5e4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x41C5E4u;
    SET_GPR_U32(ctx, 31, 0x41C5ECu);
    ctx->pc = 0x41C5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C5E4u;
    // 0x41c5e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x41C5E4u, 0x41C5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C5ECu;
label_41c5ec:
    // 0x41c5ec: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x41c5ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x41c5f0: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x41C5F0u;
    {
        const bool branch_taken_0x41c5f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x41C5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C5F0u;
        // 0x41c5f4: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c5f0) {
            ctx->pc = 0x41C618u;
            goto label_41c618;
        }
    }
    ctx->pc = 0x41C5F8u;
    // 0x41c5f8: 0x3c013fda  lui         $at, 0x3FDA
    ctx->pc = 0x41c5f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16346 << 16));
    // 0x41c5fc: 0x34219fbe  ori         $at, $at, 0x9FBE
    ctx->pc = 0x41c5fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)40894);
    // 0x41c600: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41c600u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41c604: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x41c604u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x41c608: 0x34215b23  ori         $at, $at, 0x5B23
    ctx->pc = 0x41c608u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23331);
    // 0x41c60c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x41c60cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x41c610: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x41C610u;
    {
        const bool branch_taken_0x41c610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41C614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C610u;
        // 0x41c614: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c610) {
            ctx->pc = 0x41C634u;
            goto label_41c634;
        }
    }
    ctx->pc = 0x41C618u;
label_41c618:
    // 0x41c618: 0x3c013fda  lui         $at, 0x3FDA
    ctx->pc = 0x41c618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16346 << 16));
    // 0x41c61c: 0x34219fbe  ori         $at, $at, 0x9FBE
    ctx->pc = 0x41c61cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)40894);
    // 0x41c620: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41c620u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41c624: 0x3c01426f  lui         $at, 0x426F
    ctx->pc = 0x41c624u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17007 << 16));
    // 0x41c628: 0x342149ba  ori         $at, $at, 0x49BA
    ctx->pc = 0x41c628u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18874);
    // 0x41c62c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x41c62cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x41c630: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x41c630u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_41c634:
    // 0x41c634: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x41c634u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x41c638: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x41c638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41c63c: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x41c63cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x41c640: 0x3c01c03b  lui         $at, 0xC03B
    ctx->pc = 0x41c640u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49211 << 16));
    // 0x41c644: 0x3421f7cf  ori         $at, $at, 0xF7CF
    ctx->pc = 0x41c644u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63439);
    // 0x41c648: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41c648u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41c64c: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x41c64cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x41c650: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x41c650u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x41c654: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41c654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c658: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x41c658u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x41c65c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x41c65cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c660: 0x46000346  mov.s       $f13, $f0
    ctx->pc = 0x41c660u;
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    // 0x41c664: 0xc105b96  jal         func_416E58
    ctx->pc = 0x41C664u;
    SET_GPR_U32(ctx, 31, 0x41C66Cu);
    ctx->pc = 0x41C668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C664u;
    // 0x41c668: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x41C664u, 0x41C66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C66Cu;
label_41c66c:
    // 0x41c66c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x41c66cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c670: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x41C670u;
    SET_GPR_U32(ctx, 31, 0x41C678u);
    ctx->pc = 0x41C674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C670u;
    // 0x41c674: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x41C670u, 0x41C678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C678u;
label_41c678:
    // 0x41c678: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x41c678u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x41c67c: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x41C67Cu;
    SET_GPR_U32(ctx, 31, 0x41C684u);
    ctx->pc = 0x41C680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C67Cu;
    // 0x41c680: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x41C67Cu, 0x41C684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C684u;
label_41c684:
    // 0x41c684: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x41c684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c688: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x41C688u;
    SET_GPR_U32(ctx, 31, 0x41C690u);
    ctx->pc = 0x41C68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C688u;
    // 0x41c68c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x41C688u, 0x41C690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C690u;
label_41c690:
    // 0x41c690: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41c690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c694: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x41c694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c698: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x41C698u;
    SET_GPR_U32(ctx, 31, 0x41C6A0u);
    ctx->pc = 0x41C69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C698u;
    // 0x41c69c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x41C698u, 0x41C6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C6A0u;
label_41c6a0:
    // 0x41c6a0: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x41c6a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x41c6a4: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x41c6a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x41c6a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41c6a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41c6ac: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x41c6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x41c6b0: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x41c6b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41c6b4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x41c6b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c6b8: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x41c6b8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x41c6bc: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x41c6bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x41c6c0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x41c6c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x41c6c4: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x41c6c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x41c6c8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x41c6c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x41c6cc: 0xa3a20020  sb          $v0, 0x20($sp)
    ctx->pc = 0x41c6ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 2));
    // 0x41c6d0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x41c6d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c6d4: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x41c6d4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x41c6d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41c6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c6dc: 0x460008e4  .word       0x460008E4                   # cvt.w.s     $f3, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41c6dcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x41c6e0: 0x44021800  mfc1        $v0, $f3
    ctx->pc = 0x41c6e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x41c6e4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41c6e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x41c6e8: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x41c6e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x41c6ec: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41c6ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x41c6f0: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x41c6f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x41c6f4: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x41c6f4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x41c6f8: 0xa3a30022  sb          $v1, 0x22($sp)
    ctx->pc = 0x41c6f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 3));
    // 0x41c6fc: 0xa3a50021  sb          $a1, 0x21($sp)
    ctx->pc = 0x41c6fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 5));
    // 0x41c700: 0xa3a20023  sb          $v0, 0x23($sp)
    ctx->pc = 0x41c700u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 35), (uint8_t)GPR_U32(ctx, 2));
    // 0x41c704: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x41C704u;
    SET_GPR_U32(ctx, 31, 0x41C70Cu);
    ctx->pc = 0x41C708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C704u;
    // 0x41c708: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x41C704u, 0x41C70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C70Cu;
label_41c70c:
    // 0x41c70c: 0xc13a462  jal         func_4E9188
    ctx->pc = 0x41C70Cu;
    SET_GPR_U32(ctx, 31, 0x41C714u);
    ctx->pc = 0x41C710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C70Cu;
    // 0x41c710: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9188u, 0x41C70Cu, 0x41C714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C714u;
label_41c714:
    // 0x41c714: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x41c714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c718: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41c718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c71c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x41C71Cu;
    SET_GPR_U32(ctx, 31, 0x41C724u);
    ctx->pc = 0x41C720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C71Cu;
    // 0x41c720: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x41C71Cu, 0x41C724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C724u;
label_41c724:
    // 0x41c724: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x41c724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x41c728: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x41c728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x41c72c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x41c72cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41c730: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x41c730u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x41c734: 0xa3a40022  sb          $a0, 0x22($sp)
    ctx->pc = 0x41c734u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 4));
    // 0x41c738: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x41c738u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c73c: 0xa3a20021  sb          $v0, 0x21($sp)
    ctx->pc = 0x41c73cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 2));
    // 0x41c740: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41c740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c744: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x41c744u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c748: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x41C748u;
    SET_GPR_U32(ctx, 31, 0x41C750u);
    ctx->pc = 0x41C74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C748u;
    // 0x41c74c: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x41C748u, 0x41C750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C750u;
label_41c750:
    // 0x41c750: 0xc105778  jal         func_415DE0
    ctx->pc = 0x41C750u;
    SET_GPR_U32(ctx, 31, 0x41C758u);
    ctx->pc = 0x415DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DE0u, 0x41C750u, 0x41C758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C758u;
label_41c758:
    // 0x41c758: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x41c758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41c75c: 0x1443001e  bne         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x41C75Cu;
    {
        const bool branch_taken_0x41c75c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x41C760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C75Cu;
        // 0x41c760: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c75c) {
            ctx->pc = 0x41C7D8u;
            goto label_41c7d8;
        }
    }
    ctx->pc = 0x41C764u;
    // 0x41c764: 0x92820018  lbu         $v0, 0x18($s4)
    ctx->pc = 0x41c764u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x41c768: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x41c768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x41c76c: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x41C76Cu;
    {
        const bool branch_taken_0x41c76c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x41c76c) {
            ctx->pc = 0x41C770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41C76Cu;
            // 0x41c770: 0x92820019  lbu         $v0, 0x19($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 25)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41C7A4u;
            goto label_41c7a4;
        }
    }
    ctx->pc = 0x41C774u;
    // 0x41c774: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x41c774u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41c778: 0x0  nop
    ctx->pc = 0x41c778u;
    // NOP
    // 0x41c77c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x41c77cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41c780: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x41c780u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x41c784: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x41c784u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x41c788: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41c788u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41c78c: 0x0  nop
    ctx->pc = 0x41c78cu;
    // NOP
    // 0x41c790: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41c790u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41c794: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41c794u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x41c798: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x41c798u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x41c79c: 0xa6220baa  sh          $v0, 0xBAA($s1)
    ctx->pc = 0x41c79cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2986), (uint16_t)GPR_U32(ctx, 2));
    // 0x41c7a0: 0x92820019  lbu         $v0, 0x19($s4)
    ctx->pc = 0x41c7a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 25)));
label_41c7a4:
    // 0x41c7a4: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x41C7A4u;
    {
        const bool branch_taken_0x41c7a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x41C7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C7A4u;
        // 0x41c7a8: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c7a4) {
            ctx->pc = 0x41C7D8u;
            goto label_41c7d8;
        }
    }
    ctx->pc = 0x41C7ACu;
    // 0x41c7ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x41c7acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41c7b0: 0x0  nop
    ctx->pc = 0x41c7b0u;
    // NOP
    // 0x41c7b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x41c7b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41c7b8: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x41c7b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x41c7bc: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x41c7bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x41c7c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41c7c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41c7c4: 0x0  nop
    ctx->pc = 0x41c7c4u;
    // NOP
    // 0x41c7c8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41c7c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41c7cc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41c7ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x41c7d0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x41c7d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x41c7d4: 0xa6220bac  sh          $v0, 0xBAC($s1)
    ctx->pc = 0x41c7d4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2988), (uint16_t)GPR_U32(ctx, 2));
label_41c7d8:
    // 0x41c7d8: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x41C7D8u;
    SET_GPR_U32(ctx, 31, 0x41C7E0u);
    ctx->pc = 0x41C7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C7D8u;
    // 0x41c7dc: 0x26d03868  addiu       $s0, $s6, 0x3868 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 14440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x41C7D8u, 0x41C7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C7E0u;
label_41c7e0:
    // 0x41c7e0: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x41C7E0u;
    SET_GPR_U32(ctx, 31, 0x41C7E8u);
    ctx->pc = 0x41C7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C7E0u;
    // 0x41c7e4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x41C7E0u, 0x41C7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C7E8u;
label_41c7e8:
    // 0x41c7e8: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x41C7E8u;
    SET_GPR_U32(ctx, 31, 0x41C7F0u);
    ctx->pc = 0x41C7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C7E8u;
    // 0x41c7ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x41C7E8u, 0x41C7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C7F0u;
label_41c7f0:
    // 0x41c7f0: 0x92020078  lbu         $v0, 0x78($s0)
    ctx->pc = 0x41c7f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x41c7f4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x41C7F4u;
    {
        const bool branch_taken_0x41c7f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41C7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C7F4u;
        // 0x41c7f8: 0x8ec33868  lw          $v1, 0x3868($s6) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 14440)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41c7f4) {
            ctx->pc = 0x41C810u;
            goto label_41c810;
        }
    }
    ctx->pc = 0x41C7FCu;
    // 0x41c7fc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41C7FCu;
    SET_GPR_U32(ctx, 31, 0x41C804u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41C7FCu, 0x41C804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C804u;
label_41c804:
    // 0x41c804: 0xc1a037e  jal         func_680DF8
    ctx->pc = 0x41C804u;
    SET_GPR_U32(ctx, 31, 0x41C80Cu);
    ctx->pc = 0x41C808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C804u;
    // 0x41c808: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680DF8u, 0x41C804u, 0x41C80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C80Cu;
label_41c80c:
    // 0x41c80c: 0x8ec33868  lw          $v1, 0x3868($s6)
    ctx->pc = 0x41c80cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 14440)));
label_41c810:
    // 0x41c810: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41c810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41c814: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x41C814u;
    {
        const bool branch_taken_0x41c814 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x41c814) {
            ctx->pc = 0x41C838u;
            goto label_41c838;
        }
    }
    ctx->pc = 0x41C81Cu;
    // 0x41c81c: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41C81Cu;
    SET_GPR_U32(ctx, 31, 0x41C824u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41C81Cu, 0x41C824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C824u;
label_41c824:
    // 0x41c824: 0xc151454  jal         func_545150
    ctx->pc = 0x41C824u;
    SET_GPR_U32(ctx, 31, 0x41C82Cu);
    ctx->pc = 0x41C828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C824u;
    // 0x41c828: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x41C824u, 0x41C82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C82Cu;
label_41c82c:
    // 0x41c82c: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x41C82Cu;
    SET_GPR_U32(ctx, 31, 0x41C834u);
    ctx->pc = 0x41C830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C82Cu;
    // 0x41c830: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x41C82Cu, 0x41C834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C834u;
label_41c834:
    // 0x41c834: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x41c834u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_41c838:
    // 0x41c838: 0xc184cd0  jal         func_613340
    ctx->pc = 0x41C838u;
    SET_GPR_U32(ctx, 31, 0x41C840u);
    ctx->pc = 0x41C83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C838u;
    // 0x41c83c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613340u, 0x41C838u, 0x41C840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C840u;
label_41c840:
    // 0x41c840: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x41c840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_41c844:
    // 0x41c844: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x41c844u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x41c848: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x41c848u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x41c84c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x41c84cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x41c850: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x41c850u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x41c854: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x41c854u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x41c858: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x41c858u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x41c85c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x41c85cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x41c860: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x41c860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41c864: 0x3e00008  jr          $ra
    ctx->pc = 0x41C864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41C868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C864u;
        // 0x41c868: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41C864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41C86Cu;
}
