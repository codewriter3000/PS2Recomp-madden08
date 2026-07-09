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

// Function: sub_0083B4D0
// Address: 0x83b4d0 - 0x83b608
void sub_0083B4D0_0x83b4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083B4D0_0x83b4d0");
#endif

    switch (ctx->pc) {
        case 0x83b510u: goto label_83b510;
        case 0x83b530u: goto label_83b530;
        case 0x83b578u: goto label_83b578;
        case 0x83b5a4u: goto label_83b5a4;
        case 0x83b5c0u: goto label_83b5c0;
        default: break;
    }

    ctx->pc = 0x83b4d0u;

    // 0x83b4d0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x83b4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x83b4d4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x83b4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x83b4d8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x83b4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x83b4dc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x83b4dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b4e0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x83b4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x83b4e4: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x83b4e4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b4e8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x83b4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x83b4ec: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x83b4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x83b4f0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x83b4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x83b4f4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x83b4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x83b4f8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x83b4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x83b4fc: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x83b4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x83b500: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x83b500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x83b504: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x83b504u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x83b508: 0xc1e47c2  jal         func_791F08
    ctx->pc = 0x83B508u;
    SET_GPR_U32(ctx, 31, 0x83B510u);
    ctx->pc = 0x83B50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83B508u;
    // 0x83b50c: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x83B508u, 0x83B510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B510u;
label_83b510:
    // 0x83b510: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x83b510u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b514: 0x6e0002c  bltz        $s7, . + 4 + (0x2C << 2)
    ctx->pc = 0x83B514u;
    {
        const bool branch_taken_0x83b514 = (GPR_S32(ctx, 23) < 0);
        ctx->pc = 0x83B518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B514u;
        // 0x83b518: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b514) {
            ctx->pc = 0x83B5C8u;
            goto label_83b5c8;
        }
    }
    ctx->pc = 0x83B51Cu;
    // 0x83b51c: 0x3c013c01  lui         $at, 0x3C01
    ctx->pc = 0x83b51cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15361 << 16));
    // 0x83b520: 0x34210204  ori         $at, $at, 0x204
    ctx->pc = 0x83b520u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)516);
    // 0x83b524: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x83b524u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x83b528: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x83B528u;
    {
        const bool branch_taken_0x83b528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83B52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B528u;
        // 0x83b52c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b528) {
            ctx->pc = 0x83B5B4u;
            goto label_83b5b4;
        }
    }
    ctx->pc = 0x83B530u;
label_83b530:
    // 0x83b530: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x83b530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83b534: 0x244201f8  addiu       $v0, $v0, 0x1F8
    ctx->pc = 0x83b534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x83b538: 0x8c4401d4  lw          $a0, 0x1D4($v0)
    ctx->pc = 0x83b538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 468)));
    // 0x83b53c: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x83b53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x83b540: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x83b540u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x83b544: 0x839021  addu        $s2, $a0, $v1
    ctx->pc = 0x83b544u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x83b548: 0x92420023  lbu         $v0, 0x23($s2)
    ctx->pc = 0x83b548u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
    // 0x83b54c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x83B54Cu;
    {
        const bool branch_taken_0x83b54c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83B550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B54Cu;
        // 0x83b550: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b54c) {
            ctx->pc = 0x83B5B4u;
            goto label_83b5b4;
        }
    }
    ctx->pc = 0x83B554u;
    // 0x83b554: 0x449e0000  mtc1        $fp, $f0
    ctx->pc = 0x83b554u;
    { uint32_t bits = GPR_U32(ctx, 30); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x83b558: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x83b558u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x83b55c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x83b55cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x83b560: 0x245601f8  addiu       $s6, $v0, 0x1F8
    ctx->pc = 0x83b560u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x83b564: 0x24140090  addiu       $s4, $zero, 0x90
    ctx->pc = 0x83b564u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x83b568: 0x159880  sll         $s3, $s5, 2
    ctx->pc = 0x83b568u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x83b56c: 0x26500004  addiu       $s0, $s2, 0x4
    ctx->pc = 0x83b56cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x83b570: 0x46150502  mul.s       $f20, $f0, $f21
    ctx->pc = 0x83b570u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x83b574: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x83b574u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_83b578:
    // 0x83b578: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x83b578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b57c: 0x8ec301d4  lw          $v1, 0x1D4($s6)
    ctx->pc = 0x83b57cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 468)));
    // 0x83b580: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x83b580u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x83b584: 0x942018  mult        $a0, $a0, $s4
    ctx->pc = 0x83b584u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x83b588: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x83b588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x83b58c: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x83b58cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
    // 0x83b590: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x83b590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x83b594: 0xe4540000  swc1        $f20, 0x0($v0)
    ctx->pc = 0x83b594u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x83b598: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x83b598u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x83b59c: 0xc1e411e  jal         func_790478
    ctx->pc = 0x83B59Cu;
    SET_GPR_U32(ctx, 31, 0x83B5A4u);
    ctx->pc = 0x83B5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83B59Cu;
    // 0x83b5a0: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x790478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790478u, 0x83B59Cu, 0x83B5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B5A4u;
label_83b5a4:
    // 0x83b5a4: 0x92430023  lbu         $v1, 0x23($s2)
    ctx->pc = 0x83b5a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
    // 0x83b5a8: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x83b5a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x83b5ac: 0x5460fff2  bnel        $v1, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x83B5ACu;
    {
        const bool branch_taken_0x83b5ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x83b5ac) {
            ctx->pc = 0x83B5B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83B5ACu;
            // 0x83b5b0: 0x86040000  lh          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83B578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83b578;
        }
    }
    ctx->pc = 0x83B5B4u;
label_83b5b4:
    // 0x83b5b4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x83b5b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b5b8: 0xc1e4eac  jal         func_793AB0
    ctx->pc = 0x83B5B8u;
    SET_GPR_U32(ctx, 31, 0x83B5C0u);
    ctx->pc = 0x83B5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83B5B8u;
    // 0x83b5bc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x793AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x793AB0u, 0x83B5B8u, 0x83B5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83B5C0u;
label_83b5c0:
    // 0x83b5c0: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x83B5C0u;
    {
        const bool branch_taken_0x83b5c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83B5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B5C0u;
        // 0x83b5c4: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83b5c0) {
            ctx->pc = 0x83B530u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83b530;
        }
    }
    ctx->pc = 0x83B5C8u;
label_83b5c8:
    // 0x83b5c8: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x83b5c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83b5cc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x83b5ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x83b5d0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x83b5d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x83b5d4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x83b5d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x83b5d8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x83b5d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x83b5dc: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x83b5dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x83b5e0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x83b5e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x83b5e4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x83b5e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83b5e8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x83b5e8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83b5ec: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x83b5ecu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83b5f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x83b5f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83b5f4: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x83b5f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x83b5f8: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x83b5f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x83b5fc: 0x3e00008  jr          $ra
    ctx->pc = 0x83B5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83B600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83B5FCu;
        // 0x83b600: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83B5FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83B604u;
    // 0x83b604: 0x0  nop
    ctx->pc = 0x83b604u;
    // NOP
}
