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

// Function: FUN_00428140
// Address: 0x428140 - 0x428518
void FUN_00428140_0x428140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00428140_0x428140");
#endif

    switch (ctx->pc) {
        case 0x42816cu: goto label_42816c;
        case 0x428184u: goto label_428184;
        case 0x4281a4u: goto label_4281a4;
        case 0x4281acu: goto label_4281ac;
        case 0x4281b4u: goto label_4281b4;
        case 0x4281bcu: goto label_4281bc;
        case 0x4281c4u: goto label_4281c4;
        case 0x4281ccu: goto label_4281cc;
        case 0x4281d0u: goto label_4281d0;
        case 0x4281e8u: goto label_4281e8;
        case 0x428204u: goto label_428204;
        case 0x4282ecu: goto label_4282ec;
        case 0x428308u: goto label_428308;
        case 0x428314u: goto label_428314;
        case 0x42831cu: goto label_42831c;
        case 0x428328u: goto label_428328;
        case 0x428330u: goto label_428330;
        case 0x42833cu: goto label_42833c;
        case 0x428344u: goto label_428344;
        case 0x428350u: goto label_428350;
        case 0x428358u: goto label_428358;
        case 0x428364u: goto label_428364;
        case 0x428370u: goto label_428370;
        case 0x428380u: goto label_428380;
        case 0x4283d4u: goto label_4283d4;
        case 0x4283dcu: goto label_4283dc;
        case 0x4283ecu: goto label_4283ec;
        case 0x428418u: goto label_428418;
        case 0x428420u: goto label_428420;
        case 0x4284a4u: goto label_4284a4;
        case 0x4284acu: goto label_4284ac;
        case 0x4284b4u: goto label_4284b4;
        case 0x4284bcu: goto label_4284bc;
        case 0x4284c4u: goto label_4284c4;
        case 0x4284dcu: goto label_4284dc;
        case 0x4284e4u: goto label_4284e4;
        case 0x4284ecu: goto label_4284ec;
        case 0x4284f4u: goto label_4284f4;
        default: break;
    }

    ctx->pc = 0x428140u;

    // 0x428140: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x428140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x428144: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x428144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x428148: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x428148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x42814c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x42814cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428150: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x428150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x428154: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x428154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x428158: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x428158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x42815c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x42815cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x428160: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x428160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x428164: 0xc1059ca  jal         func_416728
    ctx->pc = 0x428164u;
    SET_GPR_U32(ctx, 31, 0x42816Cu);
    ctx->pc = 0x428168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428164u;
    // 0x428168: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x428164u, 0x42816Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42816Cu;
label_42816c:
    // 0x42816c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x42816cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x428170: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x428170u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x428174: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x428174u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x428178: 0x24639b70  addiu       $v1, $v1, -0x6490
    ctx->pc = 0x428178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941552));
    // 0x42817c: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x42817Cu;
    SET_GPR_U32(ctx, 31, 0x428184u);
    ctx->pc = 0x428180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42817Cu;
    // 0x428180: 0x43a021  addu        $s4, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x42817Cu, 0x428184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428184u;
label_428184:
    // 0x428184: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x428184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x428188: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x428188u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x42818c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x42818cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x428190: 0xa043001a  sb          $v1, 0x1A($v0)
    ctx->pc = 0x428190u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 26), (uint8_t)GPR_U32(ctx, 3));
    // 0x428194: 0x24a57c10  addiu       $a1, $a1, 0x7C10
    ctx->pc = 0x428194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31760));
    // 0x428198: 0x24c6e2a0  addiu       $a2, $a2, -0x1D60
    ctx->pc = 0x428198u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959776));
    // 0x42819c: 0xc105c9e  jal         func_417278
    ctx->pc = 0x42819Cu;
    SET_GPR_U32(ctx, 31, 0x4281A4u);
    ctx->pc = 0x4281A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42819Cu;
    // 0x4281a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x42819Cu, 0x4281A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4281A4u;
label_4281a4:
    // 0x4281a4: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x4281A4u;
    SET_GPR_U32(ctx, 31, 0x4281ACu);
    ctx->pc = 0x4281A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4281A4u;
    // 0x4281a8: 0x3c150094  lui         $s5, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x4281A4u, 0x4281ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4281ACu;
label_4281ac:
    // 0x4281ac: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4281ACu;
    SET_GPR_U32(ctx, 31, 0x4281B4u);
    ctx->pc = 0x4281B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4281ACu;
    // 0x4281b0: 0x3c130011  lui         $s3, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4281ACu, 0x4281B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4281B4u;
label_4281b4:
    // 0x4281b4: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x4281B4u;
    SET_GPR_U32(ctx, 31, 0x4281BCu);
    ctx->pc = 0x4281B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4281B4u;
    // 0x4281b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x4281B4u, 0x4281BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4281BCu;
label_4281bc:
    // 0x4281bc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4281BCu;
    SET_GPR_U32(ctx, 31, 0x4281C4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4281BCu, 0x4281C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4281C4u;
label_4281c4:
    // 0x4281c4: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x4281C4u;
    SET_GPR_U32(ctx, 31, 0x4281CCu);
    ctx->pc = 0x4281C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4281C4u;
    // 0x4281c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x4281C4u, 0x4281CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4281CCu;
label_4281cc:
    // 0x4281cc: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x4281ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_4281d0:
    // 0x4281d0: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x4281d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4281d4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4281D4u;
    {
        const bool branch_taken_0x4281d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4281d4) {
            ctx->pc = 0x4281FCu;
            goto label_4281fc;
        }
    }
    ctx->pc = 0x4281DCu;
    // 0x4281dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4281dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4281e0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4281E0u;
    SET_GPR_U32(ctx, 31, 0x4281E8u);
    ctx->pc = 0x4281E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4281E0u;
    // 0x4281e4: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4281E0u, 0x4281E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4281E8u;
label_4281e8:
    // 0x4281e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4281e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4281ec: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x4281ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4281f0: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x4281f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x4281f4: 0x5443fff6  bnel        $v0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x4281F4u;
    {
        const bool branch_taken_0x4281f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4281f4) {
            ctx->pc = 0x4281F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4281F4u;
            // 0x4281f8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4281D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4281d0;
        }
    }
    ctx->pc = 0x4281FCu;
label_4281fc:
    // 0x4281fc: 0xc105bd0  jal         func_416F40
    ctx->pc = 0x4281FCu;
    SET_GPR_U32(ctx, 31, 0x428204u);
    ctx->pc = 0x428200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4281FCu;
    // 0x428200: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416F40u, 0x4281FCu, 0x428204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428204u;
label_428204:
    // 0x428204: 0x8ea73ac0  lw          $a3, 0x3AC0($s5)
    ctx->pc = 0x428204u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 15040)));
    // 0x428208: 0x26a33ac0  addiu       $v1, $s5, 0x3AC0
    ctx->pc = 0x428208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 15040));
    // 0x42820c: 0x26669bd0  addiu       $a2, $s3, -0x6430
    ctx->pc = 0x42820cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 4294941648));
    // 0x428210: 0x72040  sll         $a0, $a3, 1
    ctx->pc = 0x428210u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x428214: 0x24e50001  addiu       $a1, $a3, 0x1
    ctx->pc = 0x428214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x428218: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x428218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x42821c: 0x94620010  lhu         $v0, 0x10($v1)
    ctx->pc = 0x42821cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x428220: 0xaea53ac0  sw          $a1, 0x3AC0($s5)
    ctx->pc = 0x428220u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 15040), GPR_U32(ctx, 5));
    // 0x428224: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x428224u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x428228: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x428228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x42822c: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x42822cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x428230: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x428230u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x428234: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x428234u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x428238: 0x4e00006  bltz        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x428238u;
    {
        const bool branch_taken_0x428238 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x42823Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428238u;
        // 0x42823c: 0xb7a30000  sdr         $v1, 0x0($sp) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x428238) {
            ctx->pc = 0x428254u;
            goto label_428254;
        }
    }
    ctx->pc = 0x428240u;
    // 0x428240: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x428240u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x428244: 0x0  nop
    ctx->pc = 0x428244u;
    // NOP
    // 0x428248: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x428248u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x42824c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x42824Cu;
    {
        const bool branch_taken_0x42824c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x42824c) {
            ctx->pc = 0x428270u;
            goto label_428270;
        }
    }
    ctx->pc = 0x428254u;
label_428254:
    // 0x428254: 0x71842  srl         $v1, $a3, 1
    ctx->pc = 0x428254u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
    // 0x428258: 0x30e20001  andi        $v0, $a3, 0x1
    ctx->pc = 0x428258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x42825c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x42825cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x428260: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x428260u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x428264: 0x0  nop
    ctx->pc = 0x428264u;
    // NOP
    // 0x428268: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x428268u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x42826c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x42826cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_428270:
    // 0x428270: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x428270u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x428274: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x428274u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x428278: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x428278u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x42827c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x42827cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x428280: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x428280u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x428284: 0x3c01c120  lui         $at, 0xC120
    ctx->pc = 0x428284u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49440 << 16));
    // 0x428288: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x428288u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x42828c: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x42828cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x428290: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x428290u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x428294: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x428294u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x428298: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x428298u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x42829c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x42829cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4282a0: 0x0  nop
    ctx->pc = 0x4282a0u;
    // NOP
    // 0x4282a4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4282a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4282a8: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x4282a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x4282ac: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4282acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4282b0: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4282b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4282b4: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x4282b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4282b8: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x4282b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4282bc: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4282bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4282c0: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4282c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4282c4: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4282c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4282c8: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x4282c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x4282cc: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x4282ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x4282d0: 0x6ba60017  ldl         $a2, 0x17($sp)
    ctx->pc = 0x4282d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x4282d4: 0x6fa60010  ldr         $a2, 0x10($sp)
    ctx->pc = 0x4282d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x4282d8: 0xb3a60037  sdl         $a2, 0x37($sp)
    ctx->pc = 0x4282d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4282dc: 0xb7a60030  sdr         $a2, 0x30($sp)
    ctx->pc = 0x4282dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4282e0: 0xdfa40030  ld          $a0, 0x30($sp)
    ctx->pc = 0x4282e0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4282e4: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x4282E4u;
    SET_GPR_U32(ctx, 31, 0x4282ECu);
    ctx->pc = 0x4282E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4282E4u;
    // 0x4282e8: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x4282E4u, 0x4282ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4282ECu;
label_4282ec:
    // 0x4282ec: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x4282ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4282f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4282f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4282f4: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x4282f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4282f8: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x4282f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x4282fc: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x4282fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x428300: 0xc105b96  jal         func_416E58
    ctx->pc = 0x428300u;
    SET_GPR_U32(ctx, 31, 0x428308u);
    ctx->pc = 0x428304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428300u;
    // 0x428304: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x428300u, 0x428308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428308u;
label_428308:
    // 0x428308: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x428308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42830c: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x42830Cu;
    SET_GPR_U32(ctx, 31, 0x428314u);
    ctx->pc = 0x428310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42830Cu;
    // 0x428310: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x42830Cu, 0x428314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428314u;
label_428314:
    // 0x428314: 0xc1d4010  jal         func_750040
    ctx->pc = 0x428314u;
    SET_GPR_U32(ctx, 31, 0x42831Cu);
    ctx->pc = 0x750040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750040u, 0x428314u, 0x42831Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42831Cu;
label_42831c:
    // 0x42831c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x42831cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428320: 0xc1d400e  jal         func_750038
    ctx->pc = 0x428320u;
    SET_GPR_U32(ctx, 31, 0x428328u);
    ctx->pc = 0x428324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428320u;
    // 0x428324: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750038u, 0x428320u, 0x428328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428328u;
label_428328:
    // 0x428328: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x428328u;
    SET_GPR_U32(ctx, 31, 0x428330u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x428328u, 0x428330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428330u;
label_428330:
    // 0x428330: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x428330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428334: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x428334u;
    SET_GPR_U32(ctx, 31, 0x42833Cu);
    ctx->pc = 0x428338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428334u;
    // 0x428338: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x428334u, 0x42833Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42833Cu;
label_42833c:
    // 0x42833c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x42833Cu;
    SET_GPR_U32(ctx, 31, 0x428344u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x42833Cu, 0x428344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428344u;
label_428344:
    // 0x428344: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x428344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428348: 0xc1476b8  jal         func_51DAE0
    ctx->pc = 0x428348u;
    SET_GPR_U32(ctx, 31, 0x428350u);
    ctx->pc = 0x42834Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428348u;
    // 0x42834c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DAE0u, 0x428348u, 0x428350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428350u;
label_428350:
    // 0x428350: 0xc1d400e  jal         func_750038
    ctx->pc = 0x428350u;
    SET_GPR_U32(ctx, 31, 0x428358u);
    ctx->pc = 0x428354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428350u;
    // 0x428354: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750038u, 0x428350u, 0x428358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428358u;
label_428358:
    // 0x428358: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x428358u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x42835c: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x42835Cu;
    SET_GPR_U32(ctx, 31, 0x428364u);
    ctx->pc = 0x428360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42835Cu;
    // 0x428360: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x42835Cu, 0x428364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428364u;
label_428364:
    // 0x428364: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x428364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428368: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x428368u;
    SET_GPR_U32(ctx, 31, 0x428370u);
    ctx->pc = 0x42836Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428368u;
    // 0x42836c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x428368u, 0x428370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428370u;
label_428370:
    // 0x428370: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x428370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428374: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x428374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428378: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x428378u;
    SET_GPR_U32(ctx, 31, 0x428380u);
    ctx->pc = 0x42837Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428378u;
    // 0x42837c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x428378u, 0x428380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428380u;
label_428380:
    // 0x428380: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x428380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x428384: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x428384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x428388: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x428388u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x42838c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x42838cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x428390: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x428390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x428394: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x428394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x428398: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x428398u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x42839c: 0xa3a20023  sb          $v0, 0x23($sp)
    ctx->pc = 0x42839cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 35), (uint8_t)GPR_U32(ctx, 2));
    // 0x4283a0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4283a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4283a4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4283a4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4283a8: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x4283a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x4283ac: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4283acu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x4283b0: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x4283b0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4283b4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4283b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4283b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4283b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4283bc: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4283bcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4283c0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x4283c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x4283c4: 0xa3a20022  sb          $v0, 0x22($sp)
    ctx->pc = 0x4283c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 2));
    // 0x4283c8: 0xa3a30021  sb          $v1, 0x21($sp)
    ctx->pc = 0x4283c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 3));
    // 0x4283cc: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4283CCu;
    SET_GPR_U32(ctx, 31, 0x4283D4u);
    ctx->pc = 0x4283D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4283CCu;
    // 0x4283d0: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4283CCu, 0x4283D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4283D4u;
label_4283d4:
    // 0x4283d4: 0xc13a462  jal         func_4E9188
    ctx->pc = 0x4283D4u;
    SET_GPR_U32(ctx, 31, 0x4283DCu);
    ctx->pc = 0x4283D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4283D4u;
    // 0x4283d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9188u, 0x4283D4u, 0x4283DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4283DCu;
label_4283dc:
    // 0x4283dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4283dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4283e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4283e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4283e4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4283E4u;
    SET_GPR_U32(ctx, 31, 0x4283ECu);
    ctx->pc = 0x4283E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4283E4u;
    // 0x4283e8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4283E4u, 0x4283ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4283ECu;
label_4283ec:
    // 0x4283ec: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x4283ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x4283f0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4283f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4283f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4283f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4283f8: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x4283f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x4283fc: 0xa3a40022  sb          $a0, 0x22($sp)
    ctx->pc = 0x4283fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 4));
    // 0x428400: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x428400u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428404: 0xa3a20021  sb          $v0, 0x21($sp)
    ctx->pc = 0x428404u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 2));
    // 0x428408: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x428408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42840c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x42840cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428410: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x428410u;
    SET_GPR_U32(ctx, 31, 0x428418u);
    ctx->pc = 0x428414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428410u;
    // 0x428414: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x428410u, 0x428418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428418u;
label_428418:
    // 0x428418: 0xc105778  jal         func_415DE0
    ctx->pc = 0x428418u;
    SET_GPR_U32(ctx, 31, 0x428420u);
    ctx->pc = 0x415DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DE0u, 0x428418u, 0x428420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428420u;
label_428420:
    // 0x428420: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x428420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x428424: 0x1443001d  bne         $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x428424u;
    {
        const bool branch_taken_0x428424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x428428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428424u;
        // 0x428428: 0x240300ff  addiu       $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x428424) {
            ctx->pc = 0x42849Cu;
            goto label_42849c;
        }
    }
    ctx->pc = 0x42842Cu;
    // 0x42842c: 0x92820014  lbu         $v0, 0x14($s4)
    ctx->pc = 0x42842cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x428430: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x428430u;
    {
        const bool branch_taken_0x428430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x428430) {
            ctx->pc = 0x428434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x428430u;
            // 0x428434: 0x92820015  lbu         $v0, 0x15($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 21)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x428468u;
            goto label_428468;
        }
    }
    ctx->pc = 0x428438u;
    // 0x428438: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x428438u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42843c: 0x0  nop
    ctx->pc = 0x42843cu;
    // NOP
    // 0x428440: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x428440u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x428444: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x428444u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x428448: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x428448u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x42844c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x42844cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x428450: 0x0  nop
    ctx->pc = 0x428450u;
    // NOP
    // 0x428454: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x428454u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x428458: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x428458u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x42845c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x42845cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x428460: 0xa6220baa  sh          $v0, 0xBAA($s1)
    ctx->pc = 0x428460u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2986), (uint16_t)GPR_U32(ctx, 2));
    // 0x428464: 0x92820015  lbu         $v0, 0x15($s4)
    ctx->pc = 0x428464u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 21)));
label_428468:
    // 0x428468: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x428468u;
    {
        const bool branch_taken_0x428468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x428468) {
            ctx->pc = 0x42849Cu;
            goto label_42849c;
        }
    }
    ctx->pc = 0x428470u;
    // 0x428470: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x428470u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x428474: 0x0  nop
    ctx->pc = 0x428474u;
    // NOP
    // 0x428478: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x428478u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x42847c: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x42847cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x428480: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x428480u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x428484: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x428484u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x428488: 0x0  nop
    ctx->pc = 0x428488u;
    // NOP
    // 0x42848c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x42848cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x428490: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x428490u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x428494: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x428494u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x428498: 0xa6220bac  sh          $v0, 0xBAC($s1)
    ctx->pc = 0x428498u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2988), (uint16_t)GPR_U32(ctx, 2));
label_42849c:
    // 0x42849c: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x42849Cu;
    SET_GPR_U32(ctx, 31, 0x4284A4u);
    ctx->pc = 0x4284A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42849Cu;
    // 0x4284a0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x42849Cu, 0x4284A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4284A4u;
label_4284a4:
    // 0x4284a4: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x4284A4u;
    SET_GPR_U32(ctx, 31, 0x4284ACu);
    ctx->pc = 0x4284A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4284A4u;
    // 0x4284a8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x4284A4u, 0x4284ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4284ACu;
label_4284ac:
    // 0x4284ac: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x4284ACu;
    SET_GPR_U32(ctx, 31, 0x4284B4u);
    ctx->pc = 0x4284B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4284ACu;
    // 0x4284b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x4284ACu, 0x4284B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4284B4u;
label_4284b4:
    // 0x4284b4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4284B4u;
    SET_GPR_U32(ctx, 31, 0x4284BCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4284B4u, 0x4284BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4284BCu;
label_4284bc:
    // 0x4284bc: 0xc1a037e  jal         func_680DF8
    ctx->pc = 0x4284BCu;
    SET_GPR_U32(ctx, 31, 0x4284C4u);
    ctx->pc = 0x4284C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4284BCu;
    // 0x4284c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680DF8u, 0x4284BCu, 0x4284C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4284C4u;
label_4284c4:
    // 0x4284c4: 0x8ea33ac0  lw          $v1, 0x3AC0($s5)
    ctx->pc = 0x4284c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 15040)));
    // 0x4284c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4284c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4284cc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4284CCu;
    {
        const bool branch_taken_0x4284cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4284cc) {
            ctx->pc = 0x4284ECu;
            goto label_4284ec;
        }
    }
    ctx->pc = 0x4284D4u;
    // 0x4284d4: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x4284D4u;
    SET_GPR_U32(ctx, 31, 0x4284DCu);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x4284D4u, 0x4284DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4284DCu;
label_4284dc:
    // 0x4284dc: 0xc151454  jal         func_545150
    ctx->pc = 0x4284DCu;
    SET_GPR_U32(ctx, 31, 0x4284E4u);
    ctx->pc = 0x4284E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4284DCu;
    // 0x4284e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x4284DCu, 0x4284E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4284E4u;
label_4284e4:
    // 0x4284e4: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x4284E4u;
    SET_GPR_U32(ctx, 31, 0x4284ECu);
    ctx->pc = 0x4284E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4284E4u;
    // 0x4284e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x4284E4u, 0x4284ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4284ECu;
label_4284ec:
    // 0x4284ec: 0xc184cd0  jal         func_613340
    ctx->pc = 0x4284ECu;
    SET_GPR_U32(ctx, 31, 0x4284F4u);
    ctx->pc = 0x4284F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4284ECu;
    // 0x4284f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613340u, 0x4284ECu, 0x4284F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4284F4u;
label_4284f4:
    // 0x4284f4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4284f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4284f8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4284f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4284fc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4284fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x428500: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x428500u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x428504: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x428504u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x428508: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x428508u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x42850c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x42850cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x428510: 0x3e00008  jr          $ra
    ctx->pc = 0x428510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x428514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428510u;
        // 0x428514: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x428510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x428518u;
}
