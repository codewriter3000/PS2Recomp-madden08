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

// Function: FUN_007d6798
// Address: 0x7d6798 - 0x7d6a88
void FUN_007d6798_0x7d6798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d6798_0x7d6798");
#endif

    switch (ctx->pc) {
        case 0x7d67e8u: goto label_7d67e8;
        case 0x7d6818u: goto label_7d6818;
        case 0x7d683cu: goto label_7d683c;
        case 0x7d6854u: goto label_7d6854;
        case 0x7d686cu: goto label_7d686c;
        case 0x7d6878u: goto label_7d6878;
        case 0x7d68a0u: goto label_7d68a0;
        case 0x7d68fcu: goto label_7d68fc;
        case 0x7d6910u: goto label_7d6910;
        case 0x7d6920u: goto label_7d6920;
        case 0x7d6938u: goto label_7d6938;
        case 0x7d697cu: goto label_7d697c;
        case 0x7d69a4u: goto label_7d69a4;
        case 0x7d69b4u: goto label_7d69b4;
        case 0x7d69d8u: goto label_7d69d8;
        case 0x7d6a0cu: goto label_7d6a0c;
        case 0x7d6a1cu: goto label_7d6a1c;
        case 0x7d6a44u: goto label_7d6a44;
        case 0x7d6a50u: goto label_7d6a50;
        case 0x7d6a58u: goto label_7d6a58;
        default: break;
    }

    ctx->pc = 0x7d6798u;

    // 0x7d6798: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7d6798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x7d679c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7d679cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x7d67a0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7d67a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d67a4: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7d67a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x7d67a8: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7d67a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7d67ac: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7d67acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x7d67b0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7d67b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x7d67b4: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x7d67b4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d67b8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7d67b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x7d67bc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7d67bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d67c0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7d67c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x7d67c4: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x7d67c4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d67c8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7d67c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x7d67cc: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x7d67ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d67d0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7d67d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x7d67d4: 0x24849710  addiu       $a0, $a0, -0x68F0
    ctx->pc = 0x7d67d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940432));
    // 0x7d67d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7d67d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7d67dc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7d67dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d67e0: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7D67E0u;
    SET_GPR_U32(ctx, 31, 0x7D67E8u);
    ctx->pc = 0x7D67E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D67E0u;
    // 0x7d67e4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D67E0u, 0x7D67E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D67E8u;
label_7d67e8:
    // 0x7d67e8: 0x93821e10  lbu         $v0, 0x1E10($gp)
    ctx->pc = 0x7d67e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7696)));
    // 0x7d67ec: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D67ECu;
    {
        const bool branch_taken_0x7d67ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d67ec) {
            ctx->pc = 0x7D67F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D67ECu;
            // 0x7d67f0: 0x96850014  lhu         $a1, 0x14($s4) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6800u;
            goto label_7d6800;
        }
    }
    ctx->pc = 0x7D67F4u;
    // 0x7d67f4: 0x3c13000f  lui         $s3, 0xF
    ctx->pc = 0x7d67f4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)15 << 16));
    // 0x7d67f8: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x7D67F8u;
    {
        const bool branch_taken_0x7d67f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D67FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D67F8u;
        // 0x7d67fc: 0x36730002  ori         $s3, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d67f8) {
            ctx->pc = 0x7D6A2Cu;
            goto label_7d6a2c;
        }
    }
    ctx->pc = 0x7D6800u;
label_7d6800:
    // 0x7d6800: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7d6800u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6804: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x7D6804u;
    {
        const bool branch_taken_0x7d6804 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6804u;
        // 0x7d6808: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6804) {
            ctx->pc = 0x7D6834u;
            goto label_7d6834;
        }
    }
    ctx->pc = 0x7D680Cu;
    // 0x7d680c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x7d680cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7d6810: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7d6810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6814: 0x0  nop
    ctx->pc = 0x7d6814u;
    // NOP
label_7d6818:
    // 0x7d6818: 0xa3001b  divu        $zero, $a1, $v1
    ctx->pc = 0x7d6818u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x7d681c: 0x50640001  beql        $v1, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x7D681Cu;
    {
        const bool branch_taken_0x7d681c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x7d681c) {
            ctx->pc = 0x7D6820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D681Cu;
            // 0x7d6820: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6824u;
            goto label_7d6824;
        }
    }
    ctx->pc = 0x7D6824u;
label_7d6824:
    // 0x7d6824: 0x1012  mflo        $v0
    ctx->pc = 0x7d6824u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x7d6828: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7d6828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d682c: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7D682Cu;
    {
        const bool branch_taken_0x7d682c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D6830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D682Cu;
        // 0x7d6830: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d682c) {
            ctx->pc = 0x7D6818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d6818;
        }
    }
    ctx->pc = 0x7D6834u;
label_7d6834:
    // 0x7d6834: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7D6834u;
    SET_GPR_U32(ctx, 31, 0x7D683Cu);
    ctx->pc = 0x7D6838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6834u;
    // 0x7d6838: 0x8e840004  lw          $a0, 0x4($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7D6834u, 0x7D683Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D683Cu;
label_7d683c:
    // 0x7d683c: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x7d683cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7d6840: 0x8f861e40  lw          $a2, 0x1E40($gp)
    ctx->pc = 0x7d6840u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7744)));
    // 0x7d6844: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x7d6844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7d6848: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d6848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d684c: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7D684Cu;
    SET_GPR_U32(ctx, 31, 0x7D6854u);
    ctx->pc = 0x7D6850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D684Cu;
    // 0x7d6850: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D684Cu, 0x7D6854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6854u;
label_7d6854:
    // 0x7d6854: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7d6854u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6858: 0x1200002f  beqz        $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x7D6858u;
    {
        const bool branch_taken_0x7d6858 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6858) {
            ctx->pc = 0x7D6918u;
            goto label_7d6918;
        }
    }
    ctx->pc = 0x7D6860u;
    // 0x7d6860: 0x8e850004  lw          $a1, 0x4($s4)
    ctx->pc = 0x7d6860u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x7d6864: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x7D6864u;
    SET_GPR_U32(ctx, 31, 0x7D686Cu);
    ctx->pc = 0x7D6868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6864u;
    // 0x7d6868: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x7D6864u, 0x7D686Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D686Cu;
label_7d686c:
    // 0x7d686c: 0xa200000c  sb          $zero, 0xC($s0)
    ctx->pc = 0x7d686cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x7d6870: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7D6870u;
    SET_GPR_U32(ctx, 31, 0x7D6878u);
    ctx->pc = 0x7D6874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6870u;
    // 0x7d6874: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7D6870u, 0x7D6878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6878u;
label_7d6878:
    // 0x7d6878: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x7d6878u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d687c: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x7d687cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6880: 0x12200014  beqz        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x7D6880u;
    {
        const bool branch_taken_0x7d6880 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6880u;
        // 0x7d6884: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6880) {
            ctx->pc = 0x7D68D4u;
            goto label_7d68d4;
        }
    }
    ctx->pc = 0x7D6888u;
    // 0x7d6888: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x7d6888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x7d688c: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x7d688cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7d6890: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x7d6890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x7d6894: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7d6894u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6898: 0x503021  addu        $a2, $v0, $s0
    ctx->pc = 0x7d6898u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7d689c: 0x0  nop
    ctx->pc = 0x7d689cu;
    // NOP
label_7d68a0:
    // 0x7d68a0: 0x67001b  divu        $zero, $v1, $a3
    ctx->pc = 0x7d68a0u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x7d68a4: 0x50e80001  beql        $a3, $t0, . + 4 + (0x1 << 2)
    ctx->pc = 0x7D68A4u;
    {
        const bool branch_taken_0x7d68a4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 8));
        if (branch_taken_0x7d68a4) {
            ctx->pc = 0x7D68A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D68A4u;
            // 0x7d68a8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D68ACu;
            goto label_7d68ac;
        }
    }
    ctx->pc = 0x7D68ACu;
label_7d68ac:
    // 0x7d68ac: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7d68acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7d68b0: 0xb1202b  sltu        $a0, $a1, $s1
    ctx->pc = 0x7d68b0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x7d68b4: 0x1010  mfhi        $v0
    ctx->pc = 0x7d68b4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x7d68b8: 0x1812  mflo        $v1
    ctx->pc = 0x7d68b8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x7d68bc: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x7d68bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x7d68c0: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x7d68c0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7d68c4: 0x50e80001  beql        $a3, $t0, . + 4 + (0x1 << 2)
    ctx->pc = 0x7D68C4u;
    {
        const bool branch_taken_0x7d68c4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 8));
        if (branch_taken_0x7d68c4) {
            ctx->pc = 0x7D68C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D68C4u;
            // 0x7d68c8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D68CCu;
            goto label_7d68cc;
        }
    }
    ctx->pc = 0x7D68CCu;
label_7d68cc:
    // 0x7d68cc: 0x1480fff4  bnez        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x7D68CCu;
    {
        const bool branch_taken_0x7d68cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D68D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D68CCu;
        // 0x7d68d0: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d68cc) {
            ctx->pc = 0x7D68A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d68a0;
        }
    }
    ctx->pc = 0x7D68D4u;
label_7d68d4:
    // 0x7d68d4: 0x1311021  addu        $v0, $t1, $s1
    ctx->pc = 0x7d68d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 17)));
    // 0x7d68d8: 0x3c08007d  lui         $t0, 0x7D
    ctx->pc = 0x7d68d8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)125 << 16));
    // 0x7d68dc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7d68dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7d68e0: 0x250841f8  addiu       $t0, $t0, 0x41F8
    ctx->pc = 0x7d68e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16888));
    // 0x7d68e4: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x7d68e4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7d68e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d68e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d68ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7d68ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d68f0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x7d68f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d68f4: 0xc1ecf8c  jal         func_7B3E30
    ctx->pc = 0x7D68F4u;
    SET_GPR_U32(ctx, 31, 0x7D68FCu);
    ctx->pc = 0x7D68F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D68F4u;
    // 0x7d68f8: 0x8f8459d4  lw          $a0, 0x59D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22996)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3E30u, 0x7D68F4u, 0x7D68FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D68FCu;
label_7d68fc:
    // 0x7d68fc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7d68fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d6900: 0x14600044  bnez        $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x7D6900u;
    {
        const bool branch_taken_0x7d6900 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d6900) {
            ctx->pc = 0x7D6A14u;
            goto label_7d6a14;
        }
    }
    ctx->pc = 0x7D6908u;
    // 0x7d6908: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x7D6908u;
    SET_GPR_U32(ctx, 31, 0x7D6910u);
    ctx->pc = 0x7D690Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6908u;
    // 0x7d690c: 0x8f8459d4  lw          $a0, 0x59D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22996)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x7D6908u, 0x7D6910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6910u;
label_7d6910:
    // 0x7d6910: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D6910u;
    {
        const bool branch_taken_0x7d6910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D6914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6910u;
        // 0x7d6914: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6910) {
            ctx->pc = 0x7D6928u;
            goto label_7d6928;
        }
    }
    ctx->pc = 0x7D6918u;
label_7d6918:
    // 0x7d6918: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7D6918u;
    SET_GPR_U32(ctx, 31, 0x7D6920u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7D6918u, 0x7D6920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6920u;
label_7d6920:
    // 0x7d6920: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x7D6920u;
    {
        const bool branch_taken_0x7d6920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6920u;
        // 0x7d6924: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6920) {
            ctx->pc = 0x7D6A2Cu;
            goto label_7d6a2c;
        }
    }
    ctx->pc = 0x7D6928u;
label_7d6928:
    // 0x7d6928: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7d6928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d692c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d692cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6930: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7D6930u;
    SET_GPR_U32(ctx, 31, 0x7D6938u);
    ctx->pc = 0x7D6934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6930u;
    // 0x7d6934: 0x240600b4  addiu       $a2, $zero, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7D6930u, 0x7D6938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6938u;
label_7d6938:
    // 0x7d6938: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7d6938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d693c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7d693cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7d6940: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d6940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d6944: 0x12a40004  beq         $s5, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D6944u;
    {
        const bool branch_taken_0x7d6944 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 4));
        ctx->pc = 0x7D6948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6944u;
        // 0x7d6948: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6944) {
            ctx->pc = 0x7D6958u;
            goto label_7d6958;
        }
    }
    ctx->pc = 0x7D694Cu;
    // 0x7d694c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7d694cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d6950: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7D6950u;
    {
        const bool branch_taken_0x7d6950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6950u;
        // 0x7d6954: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6950) {
            ctx->pc = 0x7D6960u;
            goto label_7d6960;
        }
    }
    ctx->pc = 0x7D6958u;
label_7d6958:
    // 0x7d6958: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7d6958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d695c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7d695cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7d6960:
    // 0x7d6960: 0xa4430064  sh          $v1, 0x64($v0)
    ctx->pc = 0x7d6960u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 100), (uint16_t)GPR_U32(ctx, 3));
    // 0x7d6964: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7d6964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d6968: 0xac95007c  sw          $s5, 0x7C($a0)
    ctx->pc = 0x7d6968u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 124), GPR_U32(ctx, 21));
    // 0x7d696c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x7d696cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6970: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7d6970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6974: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x7D6974u;
    SET_GPR_U32(ctx, 31, 0x7D697Cu);
    ctx->pc = 0x7D6978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6974u;
    // 0x7d6978: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x7D6974u, 0x7D697Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D697Cu;
label_7d697c:
    // 0x7d697c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7d697cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d6980: 0xac620070  sw          $v0, 0x70($v1)
    ctx->pc = 0x7d6980u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 112), GPR_U32(ctx, 2));
    // 0x7d6984: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7d6984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d6988: 0xac540074  sw          $s4, 0x74($v0)
    ctx->pc = 0x7d6988u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 116), GPR_U32(ctx, 20));
    // 0x7d698c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7d698cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d6990: 0xac720078  sw          $s2, 0x78($v1)
    ctx->pc = 0x7d6990u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 120), GPR_U32(ctx, 18));
    // 0x7d6994: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7d6994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d6998: 0x8c450078  lw          $a1, 0x78($v0)
    ctx->pc = 0x7d6998u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 120)));
    // 0x7d699c: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x7D699Cu;
    SET_GPR_U32(ctx, 31, 0x7D69A4u);
    ctx->pc = 0x7D69A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D699Cu;
    // 0x7d69a0: 0x8c440074  lw          $a0, 0x74($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x7D699Cu, 0x7D69A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D69A4u;
label_7d69a4:
    // 0x7d69a4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7d69a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d69a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7d69a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d69ac: 0xc1f5736  jal         func_7D5CD8
    ctx->pc = 0x7D69ACu;
    SET_GPR_U32(ctx, 31, 0x7D69B4u);
    ctx->pc = 0x7D69B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D69ACu;
    // 0x7d69b0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D5CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D5CD8u, 0x7D69ACu, 0x7D69B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D69B4u;
label_7d69b4:
    // 0x7d69b4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7d69b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d69b8: 0x1660001e  bnez        $s3, . + 4 + (0x1E << 2)
    ctx->pc = 0x7D69B8u;
    {
        const bool branch_taken_0x7d69b8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D69BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D69B8u;
        // 0x7d69bc: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d69b8) {
            ctx->pc = 0x7D6A34u;
            goto label_7d6a34;
        }
    }
    ctx->pc = 0x7D69C0u;
    // 0x7d69c0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7d69c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d69c4: 0x94620014  lhu         $v0, 0x14($v1)
    ctx->pc = 0x7d69c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x7d69c8: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x7d69c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d69cc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7D69CCu;
    {
        const bool branch_taken_0x7d69cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D69D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D69CCu;
        // 0x7d69d0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d69cc) {
            ctx->pc = 0x7D69FCu;
            goto label_7d69fc;
        }
    }
    ctx->pc = 0x7D69D4u;
    // 0x7d69d4: 0x8c630080  lw          $v1, 0x80($v1)
    ctx->pc = 0x7d69d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 128)));
label_7d69d8:
    // 0x7d69d8: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x7d69d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x7d69dc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x7d69dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x7d69e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7d69e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7d69e4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7d69e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x7d69e8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7d69e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d69ec: 0x94620014  lhu         $v0, 0x14($v1)
    ctx->pc = 0x7d69ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x7d69f0: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x7d69f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d69f4: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7D69F4u;
    {
        const bool branch_taken_0x7d69f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d69f4) {
            ctx->pc = 0x7D69F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D69F4u;
            // 0x7d69f8: 0x8c630080  lw          $v1, 0x80($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D69D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d69d8;
        }
    }
    ctx->pc = 0x7D69FCu;
label_7d69fc:
    // 0x7d69fc: 0x8f8459d4  lw          $a0, 0x59D4($gp)
    ctx->pc = 0x7d69fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22996)));
    // 0x7d6a00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d6a00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6a04: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x7D6A04u;
    SET_GPR_U32(ctx, 31, 0x7D6A0Cu);
    ctx->pc = 0x7D6A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6A04u;
    // 0x7d6a08: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x7D6A04u, 0x7D6A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6A0Cu;
label_7d6a0c:
    // 0x7d6a0c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7D6A0Cu;
    {
        const bool branch_taken_0x7d6a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6A0Cu;
        // 0x7d6a10: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6a0c) {
            ctx->pc = 0x7D6A20u;
            goto label_7d6a20;
        }
    }
    ctx->pc = 0x7D6A14u;
label_7d6a14:
    // 0x7d6a14: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7D6A14u;
    SET_GPR_U32(ctx, 31, 0x7D6A1Cu);
    ctx->pc = 0x7D6A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6A14u;
    // 0x7d6a18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D6A14u, 0x7D6A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6A1Cu;
label_7d6a1c:
    // 0x7d6a1c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7d6a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7d6a20:
    // 0x7d6a20: 0x8c62009c  lw          $v0, 0x9C($v1)
    ctx->pc = 0x7d6a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
    // 0x7d6a24: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7d6a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7d6a28: 0xac62009c  sw          $v0, 0x9C($v1)
    ctx->pc = 0x7d6a28u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 156), GPR_U32(ctx, 2));
label_7d6a2c:
    // 0x7d6a2c: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x7D6A2Cu;
    {
        const bool branch_taken_0x7d6a2c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6A2Cu;
        // 0x7d6a30: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6a2c) {
            ctx->pc = 0x7D6A48u;
            goto label_7d6a48;
        }
    }
    ctx->pc = 0x7D6A34u;
label_7d6a34:
    // 0x7d6a34: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D6A34u;
    {
        const bool branch_taken_0x7d6a34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d6a34) {
            ctx->pc = 0x7D6A48u;
            goto label_7d6a48;
        }
    }
    ctx->pc = 0x7D6A3Cu;
    // 0x7d6a3c: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x7D6A3Cu;
    SET_GPR_U32(ctx, 31, 0x7D6A44u);
    ctx->pc = 0x7D6A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6A3Cu;
    // 0x7d6a40: 0x8f8459d4  lw          $a0, 0x59D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22996)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x7D6A3Cu, 0x7D6A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6A44u;
label_7d6a44:
    // 0x7d6a44: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7d6a44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_7d6a48:
    // 0x7d6a48: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7D6A48u;
    SET_GPR_U32(ctx, 31, 0x7D6A50u);
    ctx->pc = 0x7D6A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6A48u;
    // 0x7d6a4c: 0x26e49710  addiu       $a0, $s7, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D6A48u, 0x7D6A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6A50u;
label_7d6a50:
    // 0x7d6a50: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7D6A50u;
    SET_GPR_U32(ctx, 31, 0x7D6A58u);
    ctx->pc = 0x7D6A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6A50u;
    // 0x7d6a54: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D6A50u, 0x7D6A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6A58u;
label_7d6a58:
    // 0x7d6a58: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7d6a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d6a5c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7d6a5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7d6a60: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7d6a60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7d6a64: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7d6a64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7d6a68: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7d6a68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7d6a6c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7d6a6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7d6a70: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7d6a70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d6a74: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7d6a74u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d6a78: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7d6a78u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d6a7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7d6a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d6a80: 0x3e00008  jr          $ra
    ctx->pc = 0x7D6A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D6A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6A80u;
        // 0x7d6a84: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D6A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D6A88u;
}
