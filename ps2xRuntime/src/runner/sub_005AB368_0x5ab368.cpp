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

// Function: sub_005AB368
// Address: 0x5ab368 - 0x5ab4e8
void sub_005AB368_0x5ab368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AB368_0x5ab368");
#endif

    switch (ctx->pc) {
        case 0x5ab3b0u: goto label_5ab3b0;
        case 0x5ab3b8u: goto label_5ab3b8;
        case 0x5ab3d0u: goto label_5ab3d0;
        case 0x5ab3d8u: goto label_5ab3d8;
        case 0x5ab3f8u: goto label_5ab3f8;
        case 0x5ab420u: goto label_5ab420;
        case 0x5ab434u: goto label_5ab434;
        case 0x5ab440u: goto label_5ab440;
        case 0x5ab468u: goto label_5ab468;
        case 0x5ab498u: goto label_5ab498;
        case 0x5ab4a0u: goto label_5ab4a0;
        case 0x5ab4a8u: goto label_5ab4a8;
        default: break;
    }

    ctx->pc = 0x5ab368u;

    // 0x5ab368: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x5ab368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x5ab36c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x5ab36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x5ab370: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x5ab370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x5ab374: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5ab374u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab378: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x5ab378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x5ab37c: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x5ab37cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5ab380: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x5ab380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x5ab384: 0x27b60031  addiu       $s6, $sp, 0x31
    ctx->pc = 0x5ab384u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 49));
    // 0x5ab388: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x5ab388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x5ab38c: 0x27b70030  addiu       $s7, $sp, 0x30
    ctx->pc = 0x5ab38cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5ab390: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x5ab390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x5ab394: 0x27be0040  addiu       $fp, $sp, 0x40
    ctx->pc = 0x5ab394u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5ab398: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x5ab398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x5ab39c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x5ab39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x5ab3a0: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x5ab3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x5ab3a4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x5ab3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x5ab3a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5ab3a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab3ac: 0x0  nop
    ctx->pc = 0x5ab3acu;
    // NOP
label_5ab3b0:
    // 0x5ab3b0: 0xc15908a  jal         func_564228
    ctx->pc = 0x5AB3B0u;
    SET_GPR_U32(ctx, 31, 0x5AB3B8u);
    ctx->pc = 0x5AB3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB3B0u;
    // 0x5ab3b4: 0x325000ff  andi        $s0, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x564228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564228u, 0x5AB3B0u, 0x5AB3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB3B8u;
label_5ab3b8:
    // 0x5ab3b8: 0x26540001  addiu       $s4, $s2, 0x1
    ctx->pc = 0x5ab3b8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5ab3bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5ab3bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab3c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5ab3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab3c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5ab3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ab3c8: 0xc169a00  jal         func_5A6800
    ctx->pc = 0x5AB3C8u;
    SET_GPR_U32(ctx, 31, 0x5AB3D0u);
    ctx->pc = 0x5AB3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB3C8u;
    // 0x5ab3cc: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A6800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A6800u, 0x5AB3C8u, 0x5AB3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB3D0u;
label_5ab3d0:
    // 0x5ab3d0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5AB3D0u;
    SET_GPR_U32(ctx, 31, 0x5AB3D8u);
    ctx->pc = 0x5AB3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB3D0u;
    // 0x5ab3d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5AB3D0u, 0x5AB3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB3D8u;
label_5ab3d8:
    // 0x5ab3d8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5ab3d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab3dc: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x5ab3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5ab3e0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x5ab3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5ab3e4: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5AB3E4u;
    {
        const bool branch_taken_0x5ab3e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5AB3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB3E4u;
        // 0x5ab3e8: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab3e4) {
            ctx->pc = 0x5AB41Cu;
            goto label_5ab41c;
        }
    }
    ctx->pc = 0x5AB3ECu;
    // 0x5ab3ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ab3ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab3f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5ab3f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab3f4: 0x0  nop
    ctx->pc = 0x5ab3f4u;
    // NOP
label_5ab3f8:
    // 0x5ab3f8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x5ab3f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5ab3fc: 0xa0a200a4  sb          $v0, 0xA4($a1)
    ctx->pc = 0x5ab3fcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 164), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ab400: 0x90830004  lbu         $v1, 0x4($a0)
    ctx->pc = 0x5ab400u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x5ab404: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x5ab404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x5ab408: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x5ab408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x5ab40c: 0xa0a300a5  sb          $v1, 0xA5($a1)
    ctx->pc = 0x5ab40cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 165), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ab410: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5ab410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5ab414: 0x1446fff8  bne         $v0, $a2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x5AB414u;
    {
        const bool branch_taken_0x5ab414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x5AB418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB414u;
        // 0x5ab418: 0x24a5002c  addiu       $a1, $a1, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab414) {
            ctx->pc = 0x5AB3F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ab3f8;
        }
    }
    ctx->pc = 0x5AB41Cu;
label_5ab41c:
    // 0x5ab41c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5ab41cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5ab420:
    // 0x5ab420: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x5ab420u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x5ab424: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5ab424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab428: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x5ab428u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab42c: 0xc168190  jal         func_5A0640
    ctx->pc = 0x5AB42Cu;
    SET_GPR_U32(ctx, 31, 0x5AB434u);
    ctx->pc = 0x5AB430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB42Cu;
    // 0x5ab430: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0640u, 0x5AB42Cu, 0x5AB434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB434u;
label_5ab434:
    // 0x5ab434: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x5ab434u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x5ab438: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5AB438u;
    SET_GPR_U32(ctx, 31, 0x5AB440u);
    ctx->pc = 0x5AB43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB438u;
    // 0x5ab43c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5AB438u, 0x5AB440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB440u;
label_5ab440:
    // 0x5ab440: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5ab440u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5ab444: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x5ab444u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ab448: 0x2e04000b  sltiu       $a0, $s0, 0xB
    ctx->pc = 0x5ab448u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5ab44c: 0x1480fff4  bnez        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x5AB44Cu;
    {
        const bool branch_taken_0x5ab44c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x5AB450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB44Cu;
        // 0x5ab450: 0xa0430b30  sb          $v1, 0xB30($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 2864), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ab44c) {
            ctx->pc = 0x5AB420u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ab420;
        }
    }
    ctx->pc = 0x5AB454u;
    // 0x5ab454: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x5ab454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab458: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5ab458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab45c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x5ab45cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab460: 0xc12461a  jal         func_491868
    ctx->pc = 0x5AB460u;
    SET_GPR_U32(ctx, 31, 0x5AB468u);
    ctx->pc = 0x5AB464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB460u;
    // 0x5ab464: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491868u, 0x5AB460u, 0x5AB468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB468u;
label_5ab468:
    // 0x5ab468: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ab468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab46c: 0x6ba70047  ldl         $a3, 0x47($sp)
    ctx->pc = 0x5ab46cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5ab470: 0x6fa70040  ldr         $a3, 0x40($sp)
    ctx->pc = 0x5ab470u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5ab474: 0x6ba8004f  ldl         $t0, 0x4F($sp)
    ctx->pc = 0x5ab474u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x5ab478: 0x6fa80048  ldr         $t0, 0x48($sp)
    ctx->pc = 0x5ab478u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x5ab47c: 0xb3a70007  sdl         $a3, 0x7($sp)
    ctx->pc = 0x5ab47cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ab480: 0xb7a70000  sdr         $a3, 0x0($sp)
    ctx->pc = 0x5ab480u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ab484: 0xb3a8000f  sdl         $t0, 0xF($sp)
    ctx->pc = 0x5ab484u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ab488: 0xb7a80008  sdr         $t0, 0x8($sp)
    ctx->pc = 0x5ab488u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ab48c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5ab48cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ab490: 0xc124652  jal         func_491948
    ctx->pc = 0x5AB490u;
    SET_GPR_U32(ctx, 31, 0x5AB498u);
    ctx->pc = 0x5AB494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB490u;
    // 0x5ab494: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491948u, 0x5AB490u, 0x5AB498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB498u;
label_5ab498:
    // 0x5ab498: 0xc124640  jal         func_491900
    ctx->pc = 0x5AB498u;
    SET_GPR_U32(ctx, 31, 0x5AB4A0u);
    ctx->pc = 0x5AB49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB498u;
    // 0x5ab49c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491900u, 0x5AB498u, 0x5AB4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB4A0u;
label_5ab4a0:
    // 0x5ab4a0: 0xc150aae  jal         func_542AB8
    ctx->pc = 0x5AB4A0u;
    SET_GPR_U32(ctx, 31, 0x5AB4A8u);
    ctx->pc = 0x5AB4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AB4A0u;
    // 0x5ab4a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542AB8u, 0x5AB4A0u, 0x5AB4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AB4A8u;
label_5ab4a8:
    // 0x5ab4a8: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x5ab4a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5ab4ac: 0x5440ffc0  bnel        $v0, $zero, . + 4 + (-0x40 << 2)
    ctx->pc = 0x5AB4ACu;
    {
        const bool branch_taken_0x5ab4ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ab4ac) {
            ctx->pc = 0x5AB4B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AB4ACu;
            // 0x5ab4b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AB3B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ab3b0;
        }
    }
    ctx->pc = 0x5AB4B4u;
    // 0x5ab4b4: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x5ab4b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5ab4b8: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x5ab4b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5ab4bc: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x5ab4bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5ab4c0: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x5ab4c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5ab4c4: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x5ab4c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5ab4c8: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x5ab4c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5ab4cc: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x5ab4ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5ab4d0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x5ab4d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5ab4d4: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x5ab4d4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5ab4d8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x5ab4d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ab4dc: 0x3e00008  jr          $ra
    ctx->pc = 0x5AB4DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AB4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AB4DCu;
        // 0x5ab4e0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AB4DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AB4E4u;
    // 0x5ab4e4: 0x0  nop
    ctx->pc = 0x5ab4e4u;
    // NOP
}
