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

// Function: sub_0024F4C0
// Address: 0x24f4c0 - 0x24f610
void sub_0024F4C0_0x24f4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F4C0_0x24f4c0");
#endif

    switch (ctx->pc) {
        case 0x24f4f0u: goto label_24f4f0;
        case 0x24f524u: goto label_24f524;
        case 0x24f53cu: goto label_24f53c;
        case 0x24f564u: goto label_24f564;
        case 0x24f598u: goto label_24f598;
        case 0x24f5b0u: goto label_24f5b0;
        case 0x24f5e8u: goto label_24f5e8;
        default: break;
    }

    ctx->pc = 0x24f4c0u;

    // 0x24f4c0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x24f4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x24f4c4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x24f4c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x24f4c8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x24f4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x24f4cc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x24f4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x24f4d0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x24f4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x24f4d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24f4d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f4d8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x24f4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x24f4dc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x24f4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x24f4e0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x24f4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x24f4e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24f4e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24f4e8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x24F4E8u;
    SET_GPR_U32(ctx, 31, 0x24F4F0u);
    ctx->pc = 0x24F4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F4E8u;
    // 0x24f4ec: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x24F4E8u, 0x24F4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F4F0u;
label_24f4f0:
    // 0x24f4f0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x24f4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x24f4f4: 0x8f86e5c4  lw          $a2, -0x1A3C($gp)
    ctx->pc = 0x24f4f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
    // 0x24f4f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x24f4f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x24f4fc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x24f4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x24f500: 0x90c30088  lbu         $v1, 0x88($a2)
    ctx->pc = 0x24f500u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 136)));
    // 0x24f504: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x24F504u;
    {
        const bool branch_taken_0x24f504 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x24F508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F504u;
        // 0x24f508: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f504) {
            ctx->pc = 0x24F534u;
            goto label_24f534;
        }
    }
    ctx->pc = 0x24F50Cu;
    // 0x24f50c: 0x8cc70000  lw          $a3, 0x0($a2)
    ctx->pc = 0x24f50cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x24f510: 0x8cc80004  lw          $t0, 0x4($a2)
    ctx->pc = 0x24f510u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x24f514: 0x24a52478  addiu       $a1, $a1, 0x2478
    ctx->pc = 0x24f514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9336));
    // 0x24f518: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24f518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f51c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24F51Cu;
    SET_GPR_U32(ctx, 31, 0x24F524u);
    ctx->pc = 0x24F520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F51Cu;
    // 0x24f520: 0x24c60088  addiu       $a2, $a2, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24F51Cu, 0x24F524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F524u;
label_24f524:
    // 0x24f524: 0x8f87e5c4  lw          $a3, -0x1A3C($gp)
    ctx->pc = 0x24f524u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
    // 0x24f528: 0x90e20088  lbu         $v0, 0x88($a3)
    ctx->pc = 0x24f528u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 136)));
    // 0x24f52c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x24F52Cu;
    {
        const bool branch_taken_0x24f52c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f52c) {
            ctx->pc = 0x24F530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24F52Cu;
            // 0x24f530: 0x8ce80004  lw          $t0, 0x4($a3) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24F544u;
            goto label_24f544;
        }
    }
    ctx->pc = 0x24F534u;
label_24f534:
    // 0x24f534: 0xc093e32  jal         func_24F8C8
    ctx->pc = 0x24F534u;
    SET_GPR_U32(ctx, 31, 0x24F53Cu);
    ctx->pc = 0x24F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F8C8u, 0x24F534u, 0x24F53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F53Cu;
label_24f53c:
    // 0x24f53c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x24F53Cu;
    {
        const bool branch_taken_0x24f53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F53Cu;
        // 0x24f540: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f53c) {
            ctx->pc = 0x24F5D4u;
            goto label_24f5d4;
        }
    }
    ctx->pc = 0x24F544u;
label_24f544:
    // 0x24f544: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24f544u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24f548: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x24f548u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x24f54c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x24f54cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f550: 0x24a524c0  addiu       $a1, $a1, 0x24C0
    ctx->pc = 0x24f550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9408));
    // 0x24f554: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24f554u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f558: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x24f558u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f55c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24F55Cu;
    SET_GPR_U32(ctx, 31, 0x24F564u);
    ctx->pc = 0x24F560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F55Cu;
    // 0x24f560: 0x24110020  addiu       $s1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24F55Cu, 0x24F564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F564u;
label_24f564:
    // 0x24f564: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x24f564u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f568: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24f568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f56c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x24f56cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f570: 0x223182b  sltu        $v1, $s1, $v1
    ctx->pc = 0x24f570u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x24f574: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x24f574u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x24f578: 0x12200016  beqz        $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x24F578u;
    {
        const bool branch_taken_0x24f578 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F578u;
        // 0x24f57c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f578) {
            ctx->pc = 0x24F5D4u;
            goto label_24f5d4;
        }
    }
    ctx->pc = 0x24F580u;
    // 0x24f580: 0x14800015  bnez        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x24F580u;
    {
        const bool branch_taken_0x24f580 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x24F584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F580u;
        // 0x24f584: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f580) {
            ctx->pc = 0x24F5D8u;
            goto label_24f5d8;
        }
    }
    ctx->pc = 0x24F588u;
    // 0x24f588: 0x3c130015  lui         $s3, 0x15
    ctx->pc = 0x24f588u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)21 << 16));
    // 0x24f58c: 0x24120008  addiu       $s2, $zero, 0x8
    ctx->pc = 0x24f58cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x24f590: 0x8f87e5c4  lw          $a3, -0x1A3C($gp)
    ctx->pc = 0x24f590u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
    // 0x24f594: 0x0  nop
    ctx->pc = 0x24f594u;
    // NOP
label_24f598:
    // 0x24f598: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24f598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f59c: 0x26652520  addiu       $a1, $s3, 0x2520
    ctx->pc = 0x24f59cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 9504));
    // 0x24f5a0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x24f5a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f5a4: 0xf23821  addu        $a3, $a3, $s2
    ctx->pc = 0x24f5a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x24f5a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24F5A8u;
    SET_GPR_U32(ctx, 31, 0x24F5B0u);
    ctx->pc = 0x24F5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F5A8u;
    // 0x24f5ac: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24F5A8u, 0x24F5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F5B0u;
label_24f5b0:
    // 0x24f5b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x24f5b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f5b4: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x24f5b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x24f5b8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x24F5B8u;
    {
        const bool branch_taken_0x24f5b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F5B8u;
        // 0x24f5bc: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f5b8) {
            ctx->pc = 0x24F5D4u;
            goto label_24f5d4;
        }
    }
    ctx->pc = 0x24F5C0u;
    // 0x24f5c0: 0x2e020020  sltiu       $v0, $s0, 0x20
    ctx->pc = 0x24f5c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x24f5c4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24F5C4u;
    {
        const bool branch_taken_0x24f5c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F5C4u;
        // 0x24f5c8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f5c4) {
            ctx->pc = 0x24F5D8u;
            goto label_24f5d8;
        }
    }
    ctx->pc = 0x24F5CCu;
    // 0x24f5cc: 0x1080fff2  beqz        $a0, . + 4 + (-0xE << 2)
    ctx->pc = 0x24F5CCu;
    {
        const bool branch_taken_0x24f5cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F5CCu;
        // 0x24f5d0: 0x8f87e5c4  lw          $a3, -0x1A3C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f5cc) {
            ctx->pc = 0x24F598u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_24f598;
        }
    }
    ctx->pc = 0x24F5D4u;
label_24f5d4:
    // 0x24f5d4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x24f5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_24f5d8:
    // 0x24f5d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24F5D8u;
    {
        const bool branch_taken_0x24f5d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F5D8u;
        // 0x24f5dc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f5d8) {
            ctx->pc = 0x24F5ECu;
            goto label_24f5ec;
        }
    }
    ctx->pc = 0x24F5E0u;
    // 0x24f5e0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x24F5E0u;
    SET_GPR_U32(ctx, 31, 0x24F5E8u);
    ctx->pc = 0x24F5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F5E0u;
    // 0x24f5e4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x24F5E0u, 0x24F5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F5E8u;
label_24f5e8:
    // 0x24f5e8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24f5e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_24f5ec:
    // 0x24f5ec: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x24f5ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24f5f0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x24f5f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24f5f4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x24f5f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24f5f8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x24f5f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24f5fc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x24f5fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24f600: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24f600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24f604: 0x3e00008  jr          $ra
    ctx->pc = 0x24F604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F604u;
        // 0x24f608: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F60Cu;
    // 0x24f60c: 0x0  nop
    ctx->pc = 0x24f60cu;
    // NOP
}
