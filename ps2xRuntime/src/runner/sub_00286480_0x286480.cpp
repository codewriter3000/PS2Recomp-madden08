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

// Function: sub_00286480
// Address: 0x286480 - 0x2865f8
void sub_00286480_0x286480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00286480_0x286480");
#endif

    switch (ctx->pc) {
        case 0x2864c0u: goto label_2864c0;
        case 0x2864e8u: goto label_2864e8;
        case 0x286500u: goto label_286500;
        case 0x286528u: goto label_286528;
        case 0x28653cu: goto label_28653c;
        case 0x286554u: goto label_286554;
        case 0x286594u: goto label_286594;
        case 0x2865acu: goto label_2865ac;
        case 0x2865b4u: goto label_2865b4;
        case 0x2865bcu: goto label_2865bc;
        case 0x2865c4u: goto label_2865c4;
        default: break;
    }

    ctx->pc = 0x286480u;

    // 0x286480: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x286480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x286484: 0x8f82f68c  lw          $v0, -0x974($gp)
    ctx->pc = 0x286484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964876)));
    // 0x286488: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x286488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x28648c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28648cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286490: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x286490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x286494: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x286494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x286498: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x286498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x28649c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x28649cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2864a0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2864a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2864a4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2864a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x2864a8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x2864a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x2864ac: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x2864acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x2864b0: 0x18400035  blez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x2864B0u;
    {
        const bool branch_taken_0x2864b0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2864B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2864B0u;
        // 0x2864b4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2864b0) {
            ctx->pc = 0x286588u;
            goto label_286588;
        }
    }
    ctx->pc = 0x2864B8u;
    // 0x2864b8: 0x241effff  addiu       $fp, $zero, -0x1
    ctx->pc = 0x2864b8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2864bc: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x2864bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_2864c0:
    // 0x2864c0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2864c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2864c4: 0x24631a04  addiu       $v1, $v1, 0x1A04
    ctx->pc = 0x2864c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6660));
    // 0x2864c8: 0x24b70001  addiu       $s7, $a1, 0x1
    ctx->pc = 0x2864c8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2864cc: 0x600013  mtlo        $v1
    ctx->pc = 0x2864ccu;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x2864d0: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x2864d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2864d4: 0x70a31000  madd        $v0, $a1, $v1
    ctx->pc = 0x2864d4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2864d8: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x2864d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2864dc: 0x8c540000  lw          $s4, 0x0($v0)
    ctx->pc = 0x2864dcu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2864e0: 0x24760008  addiu       $s6, $v1, 0x8
    ctx->pc = 0x2864e0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x2864e4: 0x131100  sll         $v0, $s3, 4
    ctx->pc = 0x2864e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
label_2864e8:
    // 0x2864e8: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x2864e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x2864ec: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x2864ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x2864f0: 0x24841a00  addiu       $a0, $a0, 0x1A00
    ctx->pc = 0x2864f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6656));
    // 0x2864f4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2864f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2864f8: 0x26750001  addiu       $s5, $s3, 0x1
    ctx->pc = 0x2864f8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2864fc: 0x449021  addu        $s2, $v0, $a0
    ctx->pc = 0x2864fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_286500:
    // 0x286500: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x286500u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x286504: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x286504u;
    {
        const bool branch_taken_0x286504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x286508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286504u;
        // 0x286508: 0x3d1102a  slt         $v0, $fp, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x286504) {
            ctx->pc = 0x286554u;
            goto label_286554;
        }
    }
    ctx->pc = 0x28650Cu;
    // 0x28650c: 0x26250003  addiu       $a1, $s1, 0x3
    ctx->pc = 0x28650cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x286510: 0x222280b  movn        $a1, $s1, $v0
    ctx->pc = 0x286510u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 17));
    // 0x286514: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x286514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286518: 0x52883  sra         $a1, $a1, 2
    ctx->pc = 0x286518u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 2));
    // 0x28651c: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x28651cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x286520: 0xc0a190c  jal         func_286430
    ctx->pc = 0x286520u;
    SET_GPR_U32(ctx, 31, 0x286528u);
    ctx->pc = 0x286524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286520u;
    // 0x286524: 0x2263023  subu        $a2, $s1, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286430u, 0x286520u, 0x286528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286528u;
label_286528:
    // 0x286528: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x286528u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28652c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x28652cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286530: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x286530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286534: 0xc06ed54  jal         func_1BB550
    ctx->pc = 0x286534u;
    SET_GPR_U32(ctx, 31, 0x28653Cu);
    ctx->pc = 0x286538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286534u;
    // 0x286538: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB550u, 0x286534u, 0x28653Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28653Cu;
label_28653c:
    // 0x28653c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x28653cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x286540: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x286540u;
    {
        const bool branch_taken_0x286540 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x286540) {
            ctx->pc = 0x286544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x286540u;
            // 0x286544: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x286558u;
            goto label_286558;
        }
    }
    ctx->pc = 0x286548u;
    // 0x286548: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x286548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28654c: 0xc06ed9c  jal         func_1BB670
    ctx->pc = 0x28654Cu;
    SET_GPR_U32(ctx, 31, 0x286554u);
    ctx->pc = 0x286550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28654Cu;
    // 0x286550: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB670u, 0x28654Cu, 0x286554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286554u;
label_286554:
    // 0x286554: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x286554u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_286558:
    // 0x286558: 0x2a220010  slti        $v0, $s1, 0x10
    ctx->pc = 0x286558u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x28655c: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x28655Cu;
    {
        const bool branch_taken_0x28655c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x286560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28655Cu;
        // 0x286560: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28655c) {
            ctx->pc = 0x286500u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_286500;
        }
    }
    ctx->pc = 0x286564u;
    // 0x286564: 0x2a0982d  daddu       $s3, $s5, $zero
    ctx->pc = 0x286564u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286568: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x286568u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x28656c: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x28656Cu;
    {
        const bool branch_taken_0x28656c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x286570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28656Cu;
        // 0x286570: 0x131100  sll         $v0, $s3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28656c) {
            ctx->pc = 0x2864E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2864e8;
        }
    }
    ctx->pc = 0x286574u;
    // 0x286574: 0x8f82f68c  lw          $v0, -0x974($gp)
    ctx->pc = 0x286574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964876)));
    // 0x286578: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x286578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28657c: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x28657cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x286580: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x286580u;
    {
        const bool branch_taken_0x286580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x286584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286580u;
        // 0x286584: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286580) {
            ctx->pc = 0x2864C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2864c0;
        }
    }
    ctx->pc = 0x286588u;
label_286588:
    // 0x286588: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x286588u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x28658c: 0xc06eb74  jal         func_1BADD0
    ctx->pc = 0x28658Cu;
    SET_GPR_U32(ctx, 31, 0x286594u);
    ctx->pc = 0x286590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28658Cu;
    // 0x286590: 0x24845da8  addiu       $a0, $a0, 0x5DA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BADD0u, 0x28658Cu, 0x286594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286594u;
label_286594:
    // 0x286594: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x286594u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x286598: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x286598u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28659c: 0x24a54b18  addiu       $a1, $a1, 0x4B18
    ctx->pc = 0x28659cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19224));
    // 0x2865a0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2865a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2865a4: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x2865A4u;
    SET_GPR_U32(ctx, 31, 0x2865ACu);
    ctx->pc = 0x2865A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2865A4u;
    // 0x2865a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x2865A4u, 0x2865ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2865ACu;
label_2865ac:
    // 0x2865ac: 0xc19b6a0  jal         func_66DA80
    ctx->pc = 0x2865ACu;
    SET_GPR_U32(ctx, 31, 0x2865B4u);
    ctx->pc = 0x66DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA80u, 0x2865ACu, 0x2865B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2865B4u;
label_2865b4:
    // 0x2865b4: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x2865B4u;
    SET_GPR_U32(ctx, 31, 0x2865BCu);
    ctx->pc = 0x2865B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2865B4u;
    // 0x2865b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x2865B4u, 0x2865BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2865BCu;
label_2865bc:
    // 0x2865bc: 0xc06eb74  jal         func_1BADD0
    ctx->pc = 0x2865BCu;
    SET_GPR_U32(ctx, 31, 0x2865C4u);
    ctx->pc = 0x2865C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2865BCu;
    // 0x2865c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BADD0u, 0x2865BCu, 0x2865C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2865C4u;
label_2865c4:
    // 0x2865c4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2865c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2865c8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2865c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2865cc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2865ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2865d0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2865d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2865d4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2865d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2865d8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2865d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2865dc: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2865dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2865e0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x2865e0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2865e4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x2865e4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2865e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2865e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2865ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2865ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2865F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2865ECu;
        // 0x2865f0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2865ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2865F4u;
    // 0x2865f4: 0x0  nop
    ctx->pc = 0x2865f4u;
    // NOP
}
