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

// Function: sub_001D47C8
// Address: 0x1d47c8 - 0x1d4a90
void sub_001D47C8_0x1d47c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D47C8_0x1d47c8");
#endif

    switch (ctx->pc) {
        case 0x1d4800u: goto label_1d4800;
        case 0x1d4818u: goto label_1d4818;
        case 0x1d482cu: goto label_1d482c;
        case 0x1d4840u: goto label_1d4840;
        case 0x1d486cu: goto label_1d486c;
        case 0x1d48d4u: goto label_1d48d4;
        case 0x1d4908u: goto label_1d4908;
        case 0x1d4944u: goto label_1d4944;
        case 0x1d4960u: goto label_1d4960;
        case 0x1d49bcu: goto label_1d49bc;
        case 0x1d49e0u: goto label_1d49e0;
        case 0x1d4a04u: goto label_1d4a04;
        case 0x1d4a2cu: goto label_1d4a2c;
        case 0x1d4a64u: goto label_1d4a64;
        default: break;
    }

    ctx->pc = 0x1d47c8u;

    // 0x1d47c8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1d47c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1d47cc: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x1d47ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x1d47d0: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x1d47d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x1d47d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d47d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d47d8: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x1d47d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x1d47dc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1d47dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d47e0: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x1d47e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x1d47e4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1d47e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d47e8: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x1d47e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x1d47ec: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1d47ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d47f0: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1d47f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1d47f4: 0xa3a00060  sb          $zero, 0x60($sp)
    ctx->pc = 0x1d47f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d47f8: 0xc065e1e  jal         func_197878
    ctx->pc = 0x1D47F8u;
    SET_GPR_U32(ctx, 31, 0x1D4800u);
    ctx->pc = 0x1D47FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D47F8u;
    // 0x1d47fc: 0xa3a00061  sb          $zero, 0x61($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 97), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197878u, 0x1D47F8u, 0x1D4800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4800u;
label_1d4800:
    // 0x1d4800: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x1d4800u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d4804: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D4804u;
    {
        const bool branch_taken_0x1d4804 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4804u;
        // 0x1d4808: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4804) {
            ctx->pc = 0x1D4818u;
            goto label_1d4818;
        }
    }
    ctx->pc = 0x1D480Cu;
    // 0x1d480c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1d480cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1d4810: 0xc065b98  jal         func_196E60
    ctx->pc = 0x1D4810u;
    SET_GPR_U32(ctx, 31, 0x1D4818u);
    ctx->pc = 0x1D4814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4810u;
    // 0x1d4814: 0x27a60061  addiu       $a2, $sp, 0x61 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 97));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196E60u, 0x1D4810u, 0x1D4818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4818u;
label_1d4818:
    // 0x1d4818: 0x93a20061  lbu         $v0, 0x61($sp)
    ctx->pc = 0x1d4818u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 97)));
    // 0x1d481c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D481Cu;
    {
        const bool branch_taken_0x1d481c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D481Cu;
        // 0x1d4820: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d481c) {
            ctx->pc = 0x1D482Cu;
            goto label_1d482c;
        }
    }
    ctx->pc = 0x1D4824u;
    // 0x1d4824: 0xc065b20  jal         func_196C80
    ctx->pc = 0x1D4824u;
    SET_GPR_U32(ctx, 31, 0x1D482Cu);
    ctx->pc = 0x1D4828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4824u;
    // 0x1d4828: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196C80u, 0x1D4824u, 0x1D482Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D482Cu;
label_1d482c:
    // 0x1d482c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d482cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d4830: 0x27a60062  addiu       $a2, $sp, 0x62
    ctx->pc = 0x1d4830u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 98));
    // 0x1d4834: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d4834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4838: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D4838u;
    SET_GPR_U32(ctx, 31, 0x1D4840u);
    ctx->pc = 0x1D483Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4838u;
    // 0x1d483c: 0x24a56d40  addiu       $a1, $a1, 0x6D40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D4838u, 0x1D4840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4840u;
label_1d4840:
    // 0x1d4840: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1d4840u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4844: 0x14c00089  bnez        $a2, . + 4 + (0x89 << 2)
    ctx->pc = 0x1D4844u;
    {
        const bool branch_taken_0x1d4844 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4844u;
        // 0x1d4848: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4844) {
            ctx->pc = 0x1D4A6Cu;
            goto label_1d4a6c;
        }
    }
    ctx->pc = 0x1D484Cu;
    // 0x1d484c: 0x93a30062  lbu         $v1, 0x62($sp)
    ctx->pc = 0x1d484cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 98)));
    // 0x1d4850: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d4850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d4854: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D4854u;
    {
        const bool branch_taken_0x1d4854 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D4858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4854u;
        // 0x1d4858: 0x27a6004c  addiu       $a2, $sp, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4854) {
            ctx->pc = 0x1D4874u;
            goto label_1d4874;
        }
    }
    ctx->pc = 0x1D485Cu;
    // 0x1d485c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1d485cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4860: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d4860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4864: 0xc06a7b6  jal         func_1A9ED8
    ctx->pc = 0x1D4864u;
    SET_GPR_U32(ctx, 31, 0x1D486Cu);
    ctx->pc = 0x1D4868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4864u;
    // 0x1d4868: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9ED8u, 0x1D4864u, 0x1D486Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D486Cu;
label_1d486c:
    // 0x1d486c: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x1D486Cu;
    {
        const bool branch_taken_0x1d486c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D486Cu;
        // 0x1d4870: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d486c) {
            ctx->pc = 0x1D4A68u;
            goto label_1d4a68;
        }
    }
    ctx->pc = 0x1D4874u;
label_1d4874:
    // 0x1d4874: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x1d4874u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1d4878: 0x27a80054  addiu       $t0, $sp, 0x54
    ctx->pc = 0x1d4878u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x1d487c: 0x27a90058  addiu       $t1, $sp, 0x58
    ctx->pc = 0x1d487cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1d4880: 0x27b00068  addiu       $s0, $sp, 0x68
    ctx->pc = 0x1d4880u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1d4884: 0x27a30048  addiu       $v1, $sp, 0x48
    ctx->pc = 0x1d4884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1d4888: 0x27a20044  addiu       $v0, $sp, 0x44
    ctx->pc = 0x1d4888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1d488c: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x1d488cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x1d4890: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x1d4890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x1d4894: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d4894u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d4898: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x1d4898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x1d489c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1d489cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d48a0: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x1d48a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x1d48a4: 0x27a60064  addiu       $a2, $sp, 0x64
    ctx->pc = 0x1d48a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x1d48a8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1d48a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1d48ac: 0x27a8006c  addiu       $t0, $sp, 0x6C
    ctx->pc = 0x1d48acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x1d48b0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1d48b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1d48b4: 0x24a56d68  addiu       $a1, $a1, 0x6D68
    ctx->pc = 0x1d48b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28008));
    // 0x1d48b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d48b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d48bc: 0x27a90070  addiu       $t1, $sp, 0x70
    ctx->pc = 0x1d48bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d48c0: 0xafb10030  sw          $s1, 0x30($sp)
    ctx->pc = 0x1d48c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 17));
    // 0x1d48c4: 0x27aa0074  addiu       $t2, $sp, 0x74
    ctx->pc = 0x1d48c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x1d48c8: 0x27ab0040  addiu       $t3, $sp, 0x40
    ctx->pc = 0x1d48c8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d48cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D48CCu;
    SET_GPR_U32(ctx, 31, 0x1D48D4u);
    ctx->pc = 0x1D48D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D48CCu;
    // 0x1d48d0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D48CCu, 0x1D48D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D48D4u;
label_1d48d4:
    // 0x1d48d4: 0x8fa7006c  lw          $a3, 0x6C($sp)
    ctx->pc = 0x1d48d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1d48d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1d48d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d48dc: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x1d48dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d48e0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1d48e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d48e4: 0xe31023  subu        $v0, $a3, $v1
    ctx->pc = 0x1d48e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1d48e8: 0x14c00035  bnez        $a2, . + 4 + (0x35 << 2)
    ctx->pc = 0x1D48E8u;
    {
        const bool branch_taken_0x1d48e8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D48ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D48E8u;
        // 0x1d48ec: 0x24500001  addiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d48e8) {
            ctx->pc = 0x1D49C0u;
            goto label_1d49c0;
        }
    }
    ctx->pc = 0x1D48F0u;
    // 0x1d48f0: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1d48f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1d48f4: 0xa7102b  sltu        $v0, $a1, $a3
    ctx->pc = 0x1d48f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x1d48f8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D48F8u;
    {
        const bool branch_taken_0x1d48f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d48f8) {
            ctx->pc = 0x1D4928u;
            goto label_1d4928;
        }
    }
    ctx->pc = 0x1D4900u;
    // 0x1d4900: 0x27a90040  addiu       $t1, $sp, 0x40
    ctx->pc = 0x1d4900u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1d4904: 0x0  nop
    ctx->pc = 0x1d4904u;
    // NOP
label_1d4908:
    // 0x1d4908: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1d4908u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1d490c: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x1d490cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1d4910: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x1d4910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x1d4914: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x1d4914u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1d4918: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1d4918u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d491c: 0xa7182b  sltu        $v1, $a1, $a3
    ctx->pc = 0x1d491cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x1d4920: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D4920u;
    {
        const bool branch_taken_0x1d4920 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4920u;
        // 0x1d4924: 0x284a021  addu        $s4, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4920) {
            ctx->pc = 0x1D4908u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d4908;
        }
    }
    ctx->pc = 0x1D4928u;
label_1d4928:
    // 0x1d4928: 0x54c0002e  bnel        $a2, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x1D4928u;
    {
        const bool branch_taken_0x1d4928 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4928) {
            ctx->pc = 0x1D492Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D4928u;
            // 0x1d492c: 0xafa00078  sw          $zero, 0x78($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D49E4u;
            goto label_1d49e4;
        }
    }
    ctx->pc = 0x1D4930u;
    // 0x1d4930: 0x8fa60064  lw          $a2, 0x64($sp)
    ctx->pc = 0x1d4930u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1d4934: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1d4934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4938: 0x8fa70068  lw          $a3, 0x68($sp)
    ctx->pc = 0x1d4938u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1d493c: 0xc0688e6  jal         func_1A2398
    ctx->pc = 0x1D493Cu;
    SET_GPR_U32(ctx, 31, 0x1D4944u);
    ctx->pc = 0x1D4940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D493Cu;
    // 0x1d4940: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2398u, 0x1D493Cu, 0x1D4944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4944u;
label_1d4944:
    // 0x1d4944: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1d4944u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4948: 0x54c00026  bnel        $a2, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x1D4948u;
    {
        const bool branch_taken_0x1d4948 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4948) {
            ctx->pc = 0x1D494Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D4948u;
            // 0x1d494c: 0xafa00078  sw          $zero, 0x78($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D49E4u;
            goto label_1d49e4;
        }
    }
    ctx->pc = 0x1D4950u;
    // 0x1d4950: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1d4950u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4954: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d4954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4958: 0xc06a7b6  jal         func_1A9ED8
    ctx->pc = 0x1D4958u;
    SET_GPR_U32(ctx, 31, 0x1D4960u);
    ctx->pc = 0x1D495Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4958u;
    // 0x1d495c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9ED8u, 0x1D4958u, 0x1D4960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4960u;
label_1d4960:
    // 0x1d4960: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1d4960u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4964: 0x54c0001f  bnel        $a2, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x1D4964u;
    {
        const bool branch_taken_0x1d4964 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4964) {
            ctx->pc = 0x1D4968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D4964u;
            // 0x1d4968: 0xafa00078  sw          $zero, 0x78($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D49E4u;
            goto label_1d49e4;
        }
    }
    ctx->pc = 0x1D496Cu;
    // 0x1d496c: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x1d496cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1d4970: 0x8fa40074  lw          $a0, 0x74($sp)
    ctx->pc = 0x1d4970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x1d4974: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d4974u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d4978: 0x8fa60068  lw          $a2, 0x68($sp)
    ctx->pc = 0x1d4978u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1d497c: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x1d497cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1d4980: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d4980u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d4984: 0x8c670040  lw          $a3, 0x40($v1)
    ctx->pc = 0x1d4984u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x1d4988: 0x24a56e68  addiu       $a1, $a1, 0x6E68
    ctx->pc = 0x1d4988u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28264));
    // 0x1d498c: 0xafb10020  sw          $s1, 0x20($sp)
    ctx->pc = 0x1d498cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
    // 0x1d4990: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1d4990u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4994: 0x873823  subu        $a3, $a0, $a3
    ctx->pc = 0x1d4994u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1d4998: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1d4998u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1d499c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1d499cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1d49a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d49a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d49a4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1d49a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1d49a8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1d49a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d49ac: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1d49acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1d49b0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1d49b0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d49b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D49B4u;
    SET_GPR_U32(ctx, 31, 0x1D49BCu);
    ctx->pc = 0x1D49B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D49B4u;
    // 0x1d49b8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D49B4u, 0x1D49BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D49BCu;
label_1d49bc:
    // 0x1d49bc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1d49bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d49c0:
    // 0x1d49c0: 0x14c00008  bnez        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D49C0u;
    {
        const bool branch_taken_0x1d49c0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D49C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D49C0u;
        // 0x1d49c4: 0xafa00078  sw          $zero, 0x78($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d49c0) {
            ctx->pc = 0x1D49E4u;
            goto label_1d49e4;
        }
    }
    ctx->pc = 0x1D49C8u;
    // 0x1d49c8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d49c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d49cc: 0x27a60078  addiu       $a2, $sp, 0x78
    ctx->pc = 0x1d49ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1d49d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d49d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d49d4: 0x24a56f20  addiu       $a1, $a1, 0x6F20
    ctx->pc = 0x1d49d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28448));
    // 0x1d49d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D49D8u;
    SET_GPR_U32(ctx, 31, 0x1D49E0u);
    ctx->pc = 0x1D49DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D49D8u;
    // 0x1d49dc: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D49D8u, 0x1D49E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D49E0u;
label_1d49e0:
    // 0x1d49e0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1d49e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d49e4:
    // 0x1d49e4: 0x14c00020  bnez        $a2, . + 4 + (0x20 << 2)
    ctx->pc = 0x1D49E4u;
    {
        const bool branch_taken_0x1d49e4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D49E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D49E4u;
        // 0x1d49e8: 0xafa0007c  sw          $zero, 0x7C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d49e4) {
            ctx->pc = 0x1D4A68u;
            goto label_1d4a68;
        }
    }
    ctx->pc = 0x1D49ECu;
    // 0x1d49ec: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d49ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d49f0: 0x27a6007c  addiu       $a2, $sp, 0x7C
    ctx->pc = 0x1d49f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x1d49f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d49f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d49f8: 0x24a5c128  addiu       $a1, $a1, -0x3ED8
    ctx->pc = 0x1d49f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951208));
    // 0x1d49fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D49FCu;
    SET_GPR_U32(ctx, 31, 0x1D4A04u);
    ctx->pc = 0x1D4A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D49FCu;
    // 0x1d4a00: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D49FCu, 0x1D4A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4A04u;
label_1d4a04:
    // 0x1d4a04: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1d4a04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4a08: 0x54c00018  bnel        $a2, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x1D4A08u;
    {
        const bool branch_taken_0x1d4a08 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4a08) {
            ctx->pc = 0x1D4A0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D4A08u;
            // 0x1d4a0c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D4A6Cu;
            goto label_1d4a6c;
        }
    }
    ctx->pc = 0x1D4A10u;
    // 0x1d4a10: 0x8fa60078  lw          $a2, 0x78($sp)
    ctx->pc = 0x1d4a10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1d4a14: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d4a14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d4a18: 0x24a56880  addiu       $a1, $a1, 0x6880
    ctx->pc = 0x1d4a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26752));
    // 0x1d4a1c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1d4a1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4a20: 0xd43021  addu        $a2, $a2, $s4
    ctx->pc = 0x1d4a20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 20)));
    // 0x1d4a24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D4A24u;
    SET_GPR_U32(ctx, 31, 0x1D4A2Cu);
    ctx->pc = 0x1D4A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4A24u;
    // 0x1d4a28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D4A24u, 0x1D4A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4A2Cu;
label_1d4a2c:
    // 0x1d4a2c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1d4a2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4a30: 0x54c0000e  bnel        $a2, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1D4A30u;
    {
        const bool branch_taken_0x1d4a30 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4a30) {
            ctx->pc = 0x1D4A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D4A30u;
            // 0x1d4a34: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D4A6Cu;
            goto label_1d4a6c;
        }
    }
    ctx->pc = 0x1D4A38u;
    // 0x1d4a38: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x1d4a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1d4a3c: 0x8fa8007c  lw          $t0, 0x7C($sp)
    ctx->pc = 0x1d4a3cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1d4a40: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d4a40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d4a44: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d4a44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d4a48: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x1d4a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1d4a4c: 0x24a5b738  addiu       $a1, $a1, -0x48C8
    ctx->pc = 0x1d4a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948664));
    // 0x1d4a50: 0x8c660040  lw          $a2, 0x40($v1)
    ctx->pc = 0x1d4a50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x1d4a54: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1d4a54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4a58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d4a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4a5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D4A5Cu;
    SET_GPR_U32(ctx, 31, 0x1D4A64u);
    ctx->pc = 0x1D4A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4A5Cu;
    // 0x1d4a60: 0x1063023  subu        $a2, $t0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D4A5Cu, 0x1D4A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4A64u;
label_1d4a64:
    // 0x1d4a64: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1d4a64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d4a68:
    // 0x1d4a68: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x1d4a68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_1d4a6c:
    // 0x1d4a6c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x1d4a6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4a70: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x1d4a70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d4a74: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x1d4a74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d4a78: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x1d4a78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1d4a7c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x1d4a7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1d4a80: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1d4a80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d4a84: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4A84u;
        // 0x1d4a88: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4A8Cu;
    // 0x1d4a8c: 0x0  nop
    ctx->pc = 0x1d4a8cu;
    // NOP
}
