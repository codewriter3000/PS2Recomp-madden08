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

// Function: FUN_0045a798
// Address: 0x45a798 - 0x45a8e8
void FUN_0045a798_0x45a798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045a798_0x45a798");
#endif

    switch (ctx->pc) {
        case 0x45a798u: goto label_45a798;
        case 0x45a79cu: goto label_45a79c;
        case 0x45a7a0u: goto label_45a7a0;
        case 0x45a7a4u: goto label_45a7a4;
        case 0x45a7a8u: goto label_45a7a8;
        case 0x45a7acu: goto label_45a7ac;
        case 0x45a7b0u: goto label_45a7b0;
        case 0x45a7b4u: goto label_45a7b4;
        case 0x45a7b8u: goto label_45a7b8;
        case 0x45a7bcu: goto label_45a7bc;
        case 0x45a7c0u: goto label_45a7c0;
        case 0x45a7c4u: goto label_45a7c4;
        case 0x45a7c8u: goto label_45a7c8;
        case 0x45a7ccu: goto label_45a7cc;
        case 0x45a7d0u: goto label_45a7d0;
        case 0x45a7d4u: goto label_45a7d4;
        case 0x45a7d8u: goto label_45a7d8;
        case 0x45a7dcu: goto label_45a7dc;
        case 0x45a7e0u: goto label_45a7e0;
        case 0x45a7e4u: goto label_45a7e4;
        case 0x45a7e8u: goto label_45a7e8;
        case 0x45a7ecu: goto label_45a7ec;
        case 0x45a7f0u: goto label_45a7f0;
        case 0x45a7f4u: goto label_45a7f4;
        case 0x45a7f8u: goto label_45a7f8;
        case 0x45a7fcu: goto label_45a7fc;
        case 0x45a800u: goto label_45a800;
        case 0x45a804u: goto label_45a804;
        case 0x45a808u: goto label_45a808;
        case 0x45a80cu: goto label_45a80c;
        case 0x45a810u: goto label_45a810;
        case 0x45a814u: goto label_45a814;
        case 0x45a818u: goto label_45a818;
        case 0x45a81cu: goto label_45a81c;
        case 0x45a820u: goto label_45a820;
        case 0x45a824u: goto label_45a824;
        case 0x45a828u: goto label_45a828;
        case 0x45a82cu: goto label_45a82c;
        case 0x45a830u: goto label_45a830;
        case 0x45a834u: goto label_45a834;
        case 0x45a838u: goto label_45a838;
        case 0x45a83cu: goto label_45a83c;
        case 0x45a840u: goto label_45a840;
        case 0x45a844u: goto label_45a844;
        case 0x45a848u: goto label_45a848;
        case 0x45a84cu: goto label_45a84c;
        case 0x45a850u: goto label_45a850;
        case 0x45a854u: goto label_45a854;
        case 0x45a858u: goto label_45a858;
        case 0x45a85cu: goto label_45a85c;
        case 0x45a860u: goto label_45a860;
        case 0x45a864u: goto label_45a864;
        case 0x45a868u: goto label_45a868;
        case 0x45a86cu: goto label_45a86c;
        case 0x45a870u: goto label_45a870;
        case 0x45a874u: goto label_45a874;
        case 0x45a878u: goto label_45a878;
        case 0x45a87cu: goto label_45a87c;
        case 0x45a880u: goto label_45a880;
        case 0x45a884u: goto label_45a884;
        case 0x45a888u: goto label_45a888;
        case 0x45a88cu: goto label_45a88c;
        case 0x45a890u: goto label_45a890;
        case 0x45a894u: goto label_45a894;
        case 0x45a898u: goto label_45a898;
        case 0x45a89cu: goto label_45a89c;
        case 0x45a8a0u: goto label_45a8a0;
        case 0x45a8a4u: goto label_45a8a4;
        case 0x45a8a8u: goto label_45a8a8;
        case 0x45a8acu: goto label_45a8ac;
        case 0x45a8b0u: goto label_45a8b0;
        case 0x45a8b4u: goto label_45a8b4;
        case 0x45a8b8u: goto label_45a8b8;
        case 0x45a8bcu: goto label_45a8bc;
        case 0x45a8c0u: goto label_45a8c0;
        case 0x45a8c4u: goto label_45a8c4;
        case 0x45a8c8u: goto label_45a8c8;
        case 0x45a8ccu: goto label_45a8cc;
        case 0x45a8d0u: goto label_45a8d0;
        case 0x45a8d4u: goto label_45a8d4;
        case 0x45a8d8u: goto label_45a8d8;
        case 0x45a8dcu: goto label_45a8dc;
        case 0x45a8e0u: goto label_45a8e0;
        case 0x45a8e4u: goto label_45a8e4;
        default: break;
    }

    ctx->pc = 0x45a798u;

label_45a798:
    // 0x45a798: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x45a798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_45a79c:
    // 0x45a79c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x45a79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_45a7a0:
    // 0x45a7a0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x45a7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_45a7a4:
    // 0x45a7a4: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x45a7a4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45a7a8:
    // 0x45a7a8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x45a7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_45a7ac:
    // 0x45a7ac: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x45a7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_45a7b0:
    // 0x45a7b0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x45a7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_45a7b4:
    // 0x45a7b4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x45a7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_45a7b8:
    // 0x45a7b8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x45a7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_45a7bc:
    // 0x45a7bc: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x45a7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_45a7c0:
    // 0x45a7c0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x45a7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_45a7c4:
    // 0x45a7c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x45a7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_45a7c8:
    // 0x45a7c8: 0x8fc20068  lw          $v0, 0x68($fp)
    ctx->pc = 0x45a7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 104)));
label_45a7cc:
    // 0x45a7cc: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
label_45a7d0:
    if (ctx->pc == 0x45A7D0u) {
        ctx->pc = 0x45A7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A7CCu;
        // 0x45a7d0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A7D4u;
        goto label_45a7d4;
    }
    ctx->pc = 0x45A7CCu;
    {
        const bool branch_taken_0x45a7cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45A7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A7CCu;
        // 0x45a7d0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a7cc) {
            ctx->pc = 0x45A8B8u;
            goto label_45a8b8;
        }
    }
    ctx->pc = 0x45A7D4u;
label_45a7d4:
    // 0x45a7d4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x45a7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_45a7d8:
    // 0x45a7d8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x45a7d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45a7dc:
    // 0x45a7dc: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x45a7dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_45a7e0:
    // 0x45a7e0: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x45a7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_45a7e4:
    // 0x45a7e4: 0x40f809  jalr        $v0
label_45a7e8:
    if (ctx->pc == 0x45A7E8u) {
        ctx->pc = 0x45A7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A7E4u;
        // 0x45a7e8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A7ECu;
        goto label_45a7ec;
    }
    ctx->pc = 0x45A7E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45A7ECu);
        ctx->pc = 0x45A7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A7E4u;
        // 0x45a7e8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A7E4u, 0x45A7ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45A7ECu;
label_45a7ec:
    // 0x45a7ec: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x45a7ecu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45a7f0:
    // 0x45a7f0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x45a7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_45a7f4:
    // 0x45a7f4: 0x10600030  beqz        $v1, . + 4 + (0x30 << 2)
label_45a7f8:
    if (ctx->pc == 0x45A7F8u) {
        ctx->pc = 0x45A7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A7F4u;
        // 0x45a7f8: 0x8ef60014  lw          $s6, 0x14($s7) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A7FCu;
        goto label_45a7fc;
    }
    ctx->pc = 0x45A7F4u;
    {
        const bool branch_taken_0x45a7f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x45A7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A7F4u;
        // 0x45a7f8: 0x8ef60014  lw          $s6, 0x14($s7) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a7f4) {
            ctx->pc = 0x45A8B8u;
            goto label_45a8b8;
        }
    }
    ctx->pc = 0x45A7FCu;
label_45a7fc:
    // 0x45a7fc: 0x27c4005c  addiu       $a0, $fp, 0x5C
    ctx->pc = 0x45a7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 92));
label_45a800:
    // 0x45a800: 0xc116efa  jal         func_45BBE8
label_45a804:
    if (ctx->pc == 0x45A804u) {
        ctx->pc = 0x45A804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A800u;
        // 0x45a804: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A808u;
        goto label_45a808;
    }
    ctx->pc = 0x45A800u;
    SET_GPR_U32(ctx, 31, 0x45A808u);
    ctx->pc = 0x45A804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A800u;
    // 0x45a804: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x45A800u, 0x45A808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A808u;
label_45a808:
    // 0x45a808: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x45a808u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45a80c:
    // 0x45a80c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x45a80cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45a810:
    // 0x45a810: 0x12c0001d  beqz        $s6, . + 4 + (0x1D << 2)
label_45a814:
    if (ctx->pc == 0x45A814u) {
        ctx->pc = 0x45A814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A810u;
        // 0x45a814: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A818u;
        goto label_45a818;
    }
    ctx->pc = 0x45A810u;
    {
        const bool branch_taken_0x45a810 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x45A814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A810u;
        // 0x45a814: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a810) {
            ctx->pc = 0x45A888u;
            goto label_45a888;
        }
    }
    ctx->pc = 0x45A818u;
label_45a818:
    // 0x45a818: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x45a818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_45a81c:
    // 0x45a81c: 0x0  nop
    ctx->pc = 0x45a81cu;
    // NOP
label_45a820:
    // 0x45a820: 0xc116efa  jal         func_45BBE8
label_45a824:
    if (ctx->pc == 0x45A824u) {
        ctx->pc = 0x45A824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A820u;
        // 0x45a824: 0x26e40008  addiu       $a0, $s7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A828u;
        goto label_45a828;
    }
    ctx->pc = 0x45A820u;
    SET_GPR_U32(ctx, 31, 0x45A828u);
    ctx->pc = 0x45A824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A820u;
    // 0x45a824: 0x26e40008  addiu       $a0, $s7, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x45A820u, 0x45A828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A828u;
label_45a828:
    // 0x45a828: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x45a828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_45a82c:
    // 0x45a82c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x45a82cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_45a830:
    // 0x45a830: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x45a830u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_45a834:
    // 0x45a834: 0xa0f809  jalr        $a1
label_45a838:
    if (ctx->pc == 0x45A838u) {
        ctx->pc = 0x45A838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A834u;
        // 0x45a838: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A83Cu;
        goto label_45a83c;
    }
    ctx->pc = 0x45A834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45A83Cu);
        ctx->pc = 0x45A838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A834u;
        // 0x45a838: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A834u, 0x45A83Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45A83Cu;
label_45a83c:
    // 0x45a83c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x45a83cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45a840:
    // 0x45a840: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x45a840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_45a844:
    // 0x45a844: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x45a844u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_45a848:
    // 0x45a848: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x45a848u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_45a84c:
    // 0x45a84c: 0x86050030  lh          $a1, 0x30($s0)
    ctx->pc = 0x45a84cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_45a850:
    // 0x45a850: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x45a850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_45a854:
    // 0x45a854: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x45a854u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_45a858:
    // 0x45a858: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x45a858u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_45a85c:
    // 0x45a85c: 0x40f809  jalr        $v0
label_45a860:
    if (ctx->pc == 0x45A860u) {
        ctx->pc = 0x45A860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A85Cu;
        // 0x45a860: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A864u;
        goto label_45a864;
    }
    ctx->pc = 0x45A85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45A864u);
        ctx->pc = 0x45A860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A85Cu;
        // 0x45a860: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A85Cu, 0x45A864u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45A864u;
label_45a864:
    // 0x45a864: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x45a864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_45a868:
    // 0x45a868: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45a868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45a86c:
    // 0x45a86c: 0x60f809  jalr        $v1
label_45a870:
    if (ctx->pc == 0x45A870u) {
        ctx->pc = 0x45A870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A86Cu;
        // 0x45a870: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A874u;
        goto label_45a874;
    }
    ctx->pc = 0x45A86Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45A874u);
        ctx->pc = 0x45A870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A86Cu;
        // 0x45a870: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A86Cu, 0x45A874u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45A874u;
label_45a874:
    // 0x45a874: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_45a878:
    if (ctx->pc == 0x45A878u) {
        ctx->pc = 0x45A878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A874u;
        // 0x45a878: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A87Cu;
        goto label_45a87c;
    }
    ctx->pc = 0x45A874u;
    {
        const bool branch_taken_0x45a874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45A878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A874u;
        // 0x45a878: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a874) {
            ctx->pc = 0x45A8A0u;
            goto label_45a8a0;
        }
    }
    ctx->pc = 0x45A87Cu;
label_45a87c:
    // 0x45a87c: 0x276102b  sltu        $v0, $s3, $s6
    ctx->pc = 0x45a87cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_45a880:
    // 0x45a880: 0x5440ffe7  bnel        $v0, $zero, . + 4 + (-0x19 << 2)
label_45a884:
    if (ctx->pc == 0x45A884u) {
        ctx->pc = 0x45A884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A880u;
        // 0x45a884: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A888u;
        goto label_45a888;
    }
    ctx->pc = 0x45A880u;
    {
        const bool branch_taken_0x45a880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x45a880) {
            ctx->pc = 0x45A884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45A880u;
            // 0x45a884: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45A820u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45a820;
        }
    }
    ctx->pc = 0x45A888u;
label_45a888:
    // 0x45a888: 0x16a00007  bnez        $s5, . + 4 + (0x7 << 2)
label_45a88c:
    if (ctx->pc == 0x45A88Cu) {
        ctx->pc = 0x45A88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A888u;
        // 0x45a88c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A890u;
        goto label_45a890;
    }
    ctx->pc = 0x45A888u;
    {
        const bool branch_taken_0x45a888 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x45A88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A888u;
        // 0x45a88c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a888) {
            ctx->pc = 0x45A8A8u;
            goto label_45a8a8;
        }
    }
    ctx->pc = 0x45A890u;
label_45a890:
    // 0x45a890: 0xc116b84  jal         func_45AE10
label_45a894:
    if (ctx->pc == 0x45A894u) {
        ctx->pc = 0x45A894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A890u;
        // 0x45a894: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A898u;
        goto label_45a898;
    }
    ctx->pc = 0x45A890u;
    SET_GPR_U32(ctx, 31, 0x45A898u);
    ctx->pc = 0x45A894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A890u;
    // 0x45a894: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45AE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45AE10u, 0x45A890u, 0x45A898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A898u;
label_45a898:
    // 0x45a898: 0x10000008  b           . + 4 + (0x8 << 2)
label_45a89c:
    if (ctx->pc == 0x45A89Cu) {
        ctx->pc = 0x45A89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A898u;
        // 0x45a89c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A8A0u;
        goto label_45a8a0;
    }
    ctx->pc = 0x45A898u;
    {
        const bool branch_taken_0x45a898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45A89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A898u;
        // 0x45a89c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a898) {
            ctx->pc = 0x45A8BCu;
            goto label_45a8bc;
        }
    }
    ctx->pc = 0x45A8A0u;
label_45a8a0:
    // 0x45a8a0: 0x1000fff9  b           . + 4 + (-0x7 << 2)
label_45a8a4:
    if (ctx->pc == 0x45A8A4u) {
        ctx->pc = 0x45A8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A8A0u;
        // 0x45a8a4: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A8A8u;
        goto label_45a8a8;
    }
    ctx->pc = 0x45A8A0u;
    {
        const bool branch_taken_0x45a8a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45A8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A8A0u;
        // 0x45a8a4: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a8a0) {
            ctx->pc = 0x45A888u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45a888;
        }
    }
    ctx->pc = 0x45A8A8u;
label_45a8a8:
    // 0x45a8a8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x45a8a8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_45a8ac:
    // 0x45a8ac: 0x283102b  sltu        $v0, $s4, $v1
    ctx->pc = 0x45a8acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_45a8b0:
    // 0x45a8b0: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
label_45a8b4:
    if (ctx->pc == 0x45A8B4u) {
        ctx->pc = 0x45A8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A8B0u;
        // 0x45a8b4: 0x27c4005c  addiu       $a0, $fp, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 92));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A8B8u;
        goto label_45a8b8;
    }
    ctx->pc = 0x45A8B0u;
    {
        const bool branch_taken_0x45a8b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45A8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A8B0u;
        // 0x45a8b4: 0x27c4005c  addiu       $a0, $fp, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a8b0) {
            ctx->pc = 0x45A800u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45a800;
        }
    }
    ctx->pc = 0x45A8B8u;
label_45a8b8:
    // 0x45a8b8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x45a8b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_45a8bc:
    // 0x45a8bc: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x45a8bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_45a8c0:
    // 0x45a8c0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x45a8c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_45a8c4:
    // 0x45a8c4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x45a8c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_45a8c8:
    // 0x45a8c8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x45a8c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_45a8cc:
    // 0x45a8cc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x45a8ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_45a8d0:
    // 0x45a8d0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x45a8d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_45a8d4:
    // 0x45a8d4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x45a8d4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45a8d8:
    // 0x45a8d8: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x45a8d8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45a8dc:
    // 0x45a8dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x45a8dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_45a8e0:
    // 0x45a8e0: 0x3e00008  jr          $ra
label_45a8e4:
    if (ctx->pc == 0x45A8E4u) {
        ctx->pc = 0x45A8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A8E0u;
        // 0x45a8e4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45A8E8u;
        goto label_fallthrough_0x45a8e0;
    }
    ctx->pc = 0x45A8E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45A8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A8E0u;
        // 0x45a8e4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A8E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45a8e0:
    ctx->pc = 0x45A8E8u;
}
