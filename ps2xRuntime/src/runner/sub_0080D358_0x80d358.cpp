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

// Function: sub_0080D358
// Address: 0x80d358 - 0x80d4b0
void sub_0080D358_0x80d358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0080D358_0x80d358");
#endif

    switch (ctx->pc) {
        case 0x80d3b0u: goto label_80d3b0;
        case 0x80d3e0u: goto label_80d3e0;
        case 0x80d408u: goto label_80d408;
        case 0x80d428u: goto label_80d428;
        default: break;
    }

    ctx->pc = 0x80d358u;

    // 0x80d358: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x80d358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x80d35c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x80d35cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x80d360: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x80d360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x80d364: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x80d364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x80d368: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x80d368u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80d36c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x80d36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x80d370: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x80d370u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80d374: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x80d374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x80d378: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x80d378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x80d37c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x80d37cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80d380: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x80d380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x80d384: 0x26350054  addiu       $s5, $s1, 0x54
    ctx->pc = 0x80d384u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 84));
    // 0x80d388: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x80d388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x80d38c: 0x26360058  addiu       $s6, $s1, 0x58
    ctx->pc = 0x80d38cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
    // 0x80d390: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x80d390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x80d394: 0x2637004c  addiu       $s7, $s1, 0x4C
    ctx->pc = 0x80d394u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
    // 0x80d398: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x80d398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x80d39c: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x80d39cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x80d3a0: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x80d3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x80d3a4: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x80d3a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x80d3a8: 0x659821  addu        $s3, $v1, $a1
    ctx->pc = 0x80d3a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x80d3ac: 0x0  nop
    ctx->pc = 0x80d3acu;
    // NOP
label_80d3b0:
    // 0x80d3b0: 0x141100  sll         $v0, $s4, 4
    ctx->pc = 0x80d3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x80d3b4: 0x512821  addu        $a1, $v0, $s1
    ctx->pc = 0x80d3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x80d3b8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x80d3b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80d3bc: 0x24a5004c  addiu       $a1, $a1, 0x4C
    ctx->pc = 0x80d3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 76));
    // 0x80d3c0: 0x8ca80000  lw          $t0, 0x0($a1)
    ctx->pc = 0x80d3c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x80d3c4: 0x2502fff3  addiu       $v0, $t0, -0xD
    ctx->pc = 0x80d3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967283));
    // 0x80d3c8: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x80d3c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x80d3cc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x80D3CCu;
    {
        const bool branch_taken_0x80d3cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D3CCu;
        // 0x80d3d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d3cc) {
            ctx->pc = 0x80D3E8u;
            goto label_80d3e8;
        }
    }
    ctx->pc = 0x80D3D4u;
    // 0x80d3d4: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x80d3d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x80d3d8: 0xc203c78  jal         func_80F1E0
    ctx->pc = 0x80D3D8u;
    SET_GPR_U32(ctx, 31, 0x80D3E0u);
    ctx->pc = 0x80D3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80D3D8u;
    // 0x80d3dc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F1E0u, 0x80D3D8u, 0x80D3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80D3E0u;
label_80d3e0:
    // 0x80d3e0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x80D3E0u;
    {
        const bool branch_taken_0x80d3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D3E0u;
        // 0x80d3e4: 0x2f21021  addu        $v0, $s7, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d3e0) {
            ctx->pc = 0x80D42Cu;
            goto label_80d42c;
        }
    }
    ctx->pc = 0x80D3E8u;
label_80d3e8:
    // 0x80d3e8: 0x2d020002  sltiu       $v0, $t0, 0x2
    ctx->pc = 0x80d3e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x80d3ec: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x80D3ECu;
    {
        const bool branch_taken_0x80d3ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D3ECu;
        // 0x80d3f0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d3ec) {
            ctx->pc = 0x80D410u;
            goto label_80d410;
        }
    }
    ctx->pc = 0x80D3F4u;
    // 0x80d3f4: 0x8ca6000c  lw          $a2, 0xC($a1)
    ctx->pc = 0x80d3f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x80d3f8: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x80d3f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x80d3fc: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x80d3fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x80d400: 0xc203c3a  jal         func_80F0E8
    ctx->pc = 0x80D400u;
    SET_GPR_U32(ctx, 31, 0x80D408u);
    ctx->pc = 0x80D404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80D400u;
    // 0x80d404: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F0E8u, 0x80D400u, 0x80D408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80D408u;
label_80d408:
    // 0x80d408: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x80D408u;
    {
        const bool branch_taken_0x80d408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D408u;
        // 0x80d40c: 0x2f21021  addu        $v0, $s7, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d408) {
            ctx->pc = 0x80D42Cu;
            goto label_80d42c;
        }
    }
    ctx->pc = 0x80D410u;
label_80d410:
    // 0x80d410: 0x8ca6000c  lw          $a2, 0xC($a1)
    ctx->pc = 0x80d410u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x80d414: 0x39080002  xori        $t0, $t0, 0x2
    ctx->pc = 0x80d414u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)2);
    // 0x80d418: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x80d418u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x80d41c: 0x2d080001  sltiu       $t0, $t0, 0x1
    ctx->pc = 0x80d41cu;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x80d420: 0xc200c73  jal         func_8031CC
    ctx->pc = 0x80D420u;
    SET_GPR_U32(ctx, 31, 0x80D428u);
    ctx->pc = 0x80D424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80D420u;
    // 0x80d424: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8031CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8031CCu, 0x80D420u, 0x80D428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80D428u;
label_80d428:
    // 0x80d428: 0x2f21021  addu        $v0, $s7, $s2
    ctx->pc = 0x80d428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
label_80d42c:
    // 0x80d42c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x80d42cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x80d430: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x80D430u;
    {
        const bool branch_taken_0x80d430 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x80D434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D430u;
        // 0x80d434: 0x2b21021  addu        $v0, $s5, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d430) {
            ctx->pc = 0x80D454u;
            goto label_80d454;
        }
    }
    ctx->pc = 0x80D438u;
    // 0x80d438: 0x2d22021  addu        $a0, $s6, $s2
    ctx->pc = 0x80d438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x80d43c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x80d43cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x80d440: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x80d440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x80d444: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x80d444u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x80d448: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x80d448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x80d44c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x80d44cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x80d450: 0x2b21021  addu        $v0, $s5, $s2
    ctx->pc = 0x80d450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
label_80d454:
    // 0x80d454: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x80d454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x80d458: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x80d458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x80d45c: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x80d45cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x80d460: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x80d460u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    // 0x80d464: 0x9222004a  lbu         $v0, 0x4A($s1)
    ctx->pc = 0x80d464u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 74)));
    // 0x80d468: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x80d468u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x80d46c: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x80D46Cu;
    {
        const bool branch_taken_0x80d46c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80D470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D46Cu;
        // 0x80d470: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d46c) {
            ctx->pc = 0x80D3B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80d3b0;
        }
    }
    ctx->pc = 0x80D474u;
    // 0x80d474: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x80d474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x80d478: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x80d478u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x80d47c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x80d47cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x80d480: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x80d480u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x80d484: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x80d484u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x80d488: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x80d488u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x80d48c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x80d48cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x80d490: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x80d490u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x80d494: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x80d494u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x80d498: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x80d498u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x80d49c: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x80d49cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x80d4a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x80d4a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80d4a4: 0x3e00008  jr          $ra
    ctx->pc = 0x80D4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80D4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D4A4u;
        // 0x80d4a8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80D4A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80D4ACu;
    // 0x80d4ac: 0x0  nop
    ctx->pc = 0x80d4acu;
    // NOP
}
