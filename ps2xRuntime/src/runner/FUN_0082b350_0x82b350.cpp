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

// Function: FUN_0082b350
// Address: 0x82b350 - 0x82b5a0
void FUN_0082b350_0x82b350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0082b350_0x82b350");
#endif

    switch (ctx->pc) {
        case 0x82b3d0u: goto label_82b3d0;
        case 0x82b424u: goto label_82b424;
        case 0x82b43cu: goto label_82b43c;
        case 0x82b458u: goto label_82b458;
        case 0x82b47cu: goto label_82b47c;
        default: break;
    }

    ctx->pc = 0x82b350u;

    // 0x82b350: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x82b350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x82b354: 0xffbe0090  sd          $fp, 0x90($sp)
    ctx->pc = 0x82b354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 30));
    // 0x82b358: 0xffb70080  sd          $s7, 0x80($sp)
    ctx->pc = 0x82b358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 23));
    // 0x82b35c: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x82b35cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b360: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x82b360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
    // 0x82b364: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x82b364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x82b368: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x82b368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x82b36c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x82b36cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b370: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x82b370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x82b374: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x82b374u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b378: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x82b378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x82b37c: 0x32a30001  andi        $v1, $s5, 0x1
    ctx->pc = 0x82b37cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
    // 0x82b380: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x82b380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x82b384: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x82b384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x82b388: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x82b388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x82b38c: 0x8e02013c  lw          $v0, 0x13C($s0)
    ctx->pc = 0x82b38cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
    // 0x82b390: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x82b390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x82b394: 0xa2001a  div         $zero, $a1, $v0
    ctx->pc = 0x82b394u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x82b398: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x82B398u;
    {
        const bool branch_taken_0x82b398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x82b398) {
            ctx->pc = 0x82B39Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82B398u;
            // 0x82b39c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x82B3A0u;
            goto label_82b3a0;
        }
    }
    ctx->pc = 0x82B3A0u;
label_82b3a0:
    // 0x82b3a0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x82b3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82b3a4: 0x1810  mfhi        $v1
    ctx->pc = 0x82b3a4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x82b3a8: 0xb812  mflo        $s7
    ctx->pc = 0x82b3a8u;
    SET_GPR_U64(ctx, 23, ctx->lo);
    // 0x82b3ac: 0x60b02d  daddu       $s6, $v1, $zero
    ctx->pc = 0x82b3acu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b3b0: 0x173100  sll         $a2, $s7, 4
    ctx->pc = 0x82b3b0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
    // 0x82b3b4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x82B3B4u;
    {
        const bool branch_taken_0x82b3b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82B3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B3B4u;
        // 0x82b3b8: 0x162900  sll         $a1, $s6, 4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b3b4) {
            ctx->pc = 0x82B400u;
            goto label_82b400;
        }
    }
    ctx->pc = 0x82B3BCu;
    // 0x82b3bc: 0x8e040820  lw          $a0, 0x820($s0)
    ctx->pc = 0x82b3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x82b3c0: 0x261106d8  addiu       $s1, $s0, 0x6D8
    ctx->pc = 0x82b3c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1752));
    // 0x82b3c4: 0x261206d4  addiu       $s2, $s0, 0x6D4
    ctx->pc = 0x82b3c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1748));
    // 0x82b3c8: 0x261306d0  addiu       $s3, $s0, 0x6D0
    ctx->pc = 0x82b3c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1744));
    // 0x82b3cc: 0x261406c8  addiu       $s4, $s0, 0x6C8
    ctx->pc = 0x82b3ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 1736));
label_82b3d0:
    // 0x82b3d0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82b3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82b3d4: 0x3442d400  ori         $v0, $v0, 0xD400
    ctx->pc = 0x82b3d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54272);
    // 0x82b3d8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x82b3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82b3dc: 0x31a02  srl         $v1, $v1, 8
    ctx->pc = 0x82b3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x82b3e0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x82b3e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x82b3e4: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x82B3E4u;
    {
        const bool branch_taken_0x82b3e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x82b3e4) {
            ctx->pc = 0x82B3D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82b3d0;
        }
    }
    ctx->pc = 0x82B3ECu;
    // 0x82b3ec: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x82b3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x82b3f0: 0x821818  mult        $v1, $a0, $v0
    ctx->pc = 0x82b3f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x82b3f4: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x82b3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x82b3f8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x82B3F8u;
    {
        const bool branch_taken_0x82b3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82B3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B3F8u;
        // 0x82b3fc: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b3f8) {
            ctx->pc = 0x82B494u;
            goto label_82b494;
        }
    }
    ctx->pc = 0x82B400u;
label_82b400:
    // 0x82b400: 0x2502ffff  addiu       $v0, $t0, -0x1
    ctx->pc = 0x82b400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x82b404: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x82b404u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x82b408: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x82B408u;
    {
        const bool branch_taken_0x82b408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x82B40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B408u;
        // 0x82b40c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b408) {
            ctx->pc = 0x82B434u;
            goto label_82b434;
        }
    }
    ctx->pc = 0x82B410u;
    // 0x82b410: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x82b410u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x82b414: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x82b414u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b418: 0x24a52e20  addiu       $a1, $a1, 0x2E20
    ctx->pc = 0x82b418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11808));
    // 0x82b41c: 0xc20aa9e  jal         func_82AA78
    ctx->pc = 0x82B41Cu;
    SET_GPR_U32(ctx, 31, 0x82B424u);
    ctx->pc = 0x82B420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82B41Cu;
    // 0x82b420: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AA78u, 0x82B41Cu, 0x82B424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82B424u;
label_82b424:
    // 0x82b424: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x82b424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82b428: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x82b428u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82b42c: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x82B42Cu;
    {
        const bool branch_taken_0x82b42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82B430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B42Cu;
        // 0x82b430: 0xae03012c  sw          $v1, 0x12C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b42c) {
            ctx->pc = 0x82B570u;
            goto label_82b570;
        }
    }
    ctx->pc = 0x82B434u;
label_82b434:
    // 0x82b434: 0xc20ab12  jal         func_82AC48
    ctx->pc = 0x82B434u;
    SET_GPR_U32(ctx, 31, 0x82B43Cu);
    ctx->pc = 0x82B438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82B434u;
    // 0x82b438: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AC48u, 0x82B434u, 0x82B43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82B43Cu;
label_82b43c:
    // 0x82b43c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82b43cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82b440: 0x261106d8  addiu       $s1, $s0, 0x6D8
    ctx->pc = 0x82b440u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1752));
    // 0x82b444: 0x261206d4  addiu       $s2, $s0, 0x6D4
    ctx->pc = 0x82b444u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1748));
    // 0x82b448: 0x261306d0  addiu       $s3, $s0, 0x6D0
    ctx->pc = 0x82b448u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1744));
    // 0x82b44c: 0x261406c8  addiu       $s4, $s0, 0x6C8
    ctx->pc = 0x82b44cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 1736));
    // 0x82b450: 0x3463d400  ori         $v1, $v1, 0xD400
    ctx->pc = 0x82b450u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54272);
    // 0x82b454: 0x0  nop
    ctx->pc = 0x82b454u;
    // NOP
label_82b458:
    // 0x82b458: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x82b458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x82b45c: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x82b45cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x82b460: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x82b460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x82b464: 0x0  nop
    ctx->pc = 0x82b464u;
    // NOP
    // 0x82b468: 0x0  nop
    ctx->pc = 0x82b468u;
    // NOP
    // 0x82b46c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x82B46Cu;
    {
        const bool branch_taken_0x82b46c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x82b46c) {
            ctx->pc = 0x82B458u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82b458;
        }
    }
    ctx->pc = 0x82B474u;
    // 0x82b474: 0xc20b57e  jal         func_82D5F8
    ctx->pc = 0x82B474u;
    SET_GPR_U32(ctx, 31, 0x82B47Cu);
    ctx->pc = 0x82B478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82B474u;
    // 0x82b478: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D5F8u, 0x82B474u, 0x82B47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82B47Cu;
label_82b47c:
    // 0x82b47c: 0x8e020820  lw          $v0, 0x820($s0)
    ctx->pc = 0x82b47cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x82b480: 0x24030140  addiu       $v1, $zero, 0x140
    ctx->pc = 0x82b480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x82b484: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x82b484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82b488: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x82b488u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x82b48c: 0xb11021  addu        $v0, $a1, $s1
    ctx->pc = 0x82b48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x82b490: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x82b490u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_82b494:
    // 0x82b494: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x82b494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82b498: 0x57c2000a  bnel        $fp, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x82B498u;
    {
        const bool branch_taken_0x82b498 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        if (branch_taken_0x82b498) {
            ctx->pc = 0x82B49Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82B498u;
            // 0x82b49c: 0x8e020820  lw          $v0, 0x820($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82B4C4u;
            goto label_82b4c4;
        }
    }
    ctx->pc = 0x82B4A0u;
    // 0x82b4a0: 0x32a20002  andi        $v0, $s5, 0x2
    ctx->pc = 0x82b4a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)2);
    // 0x82b4a4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x82B4A4u;
    {
        const bool branch_taken_0x82b4a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82B4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B4A4u;
        // 0x82b4a8: 0x24030140  addiu       $v1, $zero, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b4a4) {
            ctx->pc = 0x82B4C0u;
            goto label_82b4c0;
        }
    }
    ctx->pc = 0x82B4ACu;
    // 0x82b4ac: 0x8e020820  lw          $v0, 0x820($s0)
    ctx->pc = 0x82b4acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x82b4b0: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x82b4b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x82b4b4: 0x921021  addu        $v0, $a0, $s2
    ctx->pc = 0x82b4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x82b4b8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x82B4B8u;
    {
        const bool branch_taken_0x82b4b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82B4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B4B8u;
        // 0x82b4bc: 0xac5e0000  sw          $fp, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b4b8) {
            ctx->pc = 0x82B4D4u;
            goto label_82b4d4;
        }
    }
    ctx->pc = 0x82B4C0u;
label_82b4c0:
    // 0x82b4c0: 0x8e020820  lw          $v0, 0x820($s0)
    ctx->pc = 0x82b4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
label_82b4c4:
    // 0x82b4c4: 0x24030140  addiu       $v1, $zero, 0x140
    ctx->pc = 0x82b4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x82b4c8: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x82b4c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x82b4cc: 0x921021  addu        $v0, $a0, $s2
    ctx->pc = 0x82b4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x82b4d0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x82b4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_82b4d4:
    // 0x82b4d4: 0x8e020820  lw          $v0, 0x820($s0)
    ctx->pc = 0x82b4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x82b4d8: 0x24070140  addiu       $a3, $zero, 0x140
    ctx->pc = 0x82b4d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x82b4dc: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x82b4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82b4e0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x82b4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x82b4e4: 0x472018  mult        $a0, $v0, $a3
    ctx->pc = 0x82b4e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x82b4e8: 0x931021  addu        $v0, $a0, $s3
    ctx->pc = 0x82b4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x82b4ec: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x82b4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x82b4f0: 0x8e040184  lw          $a0, 0x184($s0)
    ctx->pc = 0x82b4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x82b4f4: 0x1483000e  bne         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x82B4F4u;
    {
        const bool branch_taken_0x82b4f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x82B4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B4F4u;
        // 0x82b4f8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b4f4) {
            ctx->pc = 0x82B530u;
            goto label_82b530;
        }
    }
    ctx->pc = 0x82B4FCu;
    // 0x82b4fc: 0x8e040820  lw          $a0, 0x820($s0)
    ctx->pc = 0x82b4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x82b500: 0x24060180  addiu       $a2, $zero, 0x180
    ctx->pc = 0x82b500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x82b504: 0x8e0501d0  lw          $a1, 0x1D0($s0)
    ctx->pc = 0x82b504u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x82b508: 0x871818  mult        $v1, $a0, $a3
    ctx->pc = 0x82b508u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x82b50c: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x82b50cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x82b510: 0x742021  addu        $a0, $v1, $s4
    ctx->pc = 0x82b510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x82b514: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x82b514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x82b518: 0x2c22818  mult        $a1, $s6, $v0
    ctx->pc = 0x82b518u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x82b51c: 0xb71021  addu        $v0, $a1, $s7
    ctx->pc = 0x82b51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 23)));
    // 0x82b520: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x82b520u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x82b524: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x82b524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x82b528: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x82B528u;
    {
        const bool branch_taken_0x82b528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82B52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B528u;
        // 0x82b52c: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82b528) {
            ctx->pc = 0x82B56Cu;
            goto label_82b56c;
        }
    }
    ctx->pc = 0x82B530u;
label_82b530:
    // 0x82b530: 0x54820002  bnel        $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x82B530u;
    {
        const bool branch_taken_0x82b530 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x82b530) {
            ctx->pc = 0x82B534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82B530u;
            // 0x82b534: 0x8e0201e0  lw          $v0, 0x1E0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 480)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82B53Cu;
            goto label_82b53c;
        }
    }
    ctx->pc = 0x82B538u;
    // 0x82b538: 0x8e0201f0  lw          $v0, 0x1F0($s0)
    ctx->pc = 0x82b538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 496)));
label_82b53c:
    // 0x82b53c: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x82b53cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x82b540: 0x24060180  addiu       $a2, $zero, 0x180
    ctx->pc = 0x82b540u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    // 0x82b544: 0x8e040820  lw          $a0, 0x820($s0)
    ctx->pc = 0x82b544u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x82b548: 0x24050140  addiu       $a1, $zero, 0x140
    ctx->pc = 0x82b548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x82b54c: 0x2c33818  mult        $a3, $s6, $v1
    ctx->pc = 0x82b54cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x82b550: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x82b550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x82b554: 0xf71821  addu        $v1, $a3, $s7
    ctx->pc = 0x82b554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 23)));
    // 0x82b558: 0x853818  mult        $a3, $a0, $a1
    ctx->pc = 0x82b558u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x82b55c: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x82b55cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x82b560: 0xf42021  addu        $a0, $a3, $s4
    ctx->pc = 0x82b560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 20)));
    // 0x82b564: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x82b564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x82b568: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x82b568u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_82b56c:
    // 0x82b56c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x82b56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_82b570:
    // 0x82b570: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x82b570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x82b574: 0xdfbe0090  ld          $fp, 0x90($sp)
    ctx->pc = 0x82b574u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x82b578: 0xdfb70080  ld          $s7, 0x80($sp)
    ctx->pc = 0x82b578u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x82b57c: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x82b57cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x82b580: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x82b580u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x82b584: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x82b584u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x82b588: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x82b588u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x82b58c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x82b58cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x82b590: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x82b590u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82b594: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x82b594u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82b598: 0x3e00008  jr          $ra
    ctx->pc = 0x82B598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82B59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82B598u;
        // 0x82b59c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82B598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82B5A0u;
}
