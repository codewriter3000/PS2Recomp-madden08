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

// Function: sub_0035B778
// Address: 0x35b778 - 0x35b9d8
void sub_0035B778_0x35b778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035B778_0x35b778");
#endif

    switch (ctx->pc) {
        case 0x35b7d0u: goto label_35b7d0;
        case 0x35b7ecu: goto label_35b7ec;
        case 0x35b7f8u: goto label_35b7f8;
        case 0x35b978u: goto label_35b978;
        case 0x35b984u: goto label_35b984;
        case 0x35b99cu: goto label_35b99c;
        case 0x35b9b0u: goto label_35b9b0;
        default: break;
    }

    ctx->pc = 0x35b778u;

    // 0x35b778: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x35b778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x35b77c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x35b77cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x35b780: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x35b780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x35b784: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35b784u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b788: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x35b788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x35b78c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x35b78cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b790: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x35b790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x35b794: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x35b794u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b798: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x35b798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x35b79c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x35b79cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b7a0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x35b7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x35b7a4: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x35b7a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b7a8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x35b7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x35b7ac: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x35b7acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b7b0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x35b7b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x35b7b4: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x35B7B4u;
    {
        const bool branch_taken_0x35b7b4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x35B7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B7B4u;
        // 0x35b7b8: 0x140b02d  daddu       $s6, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35b7b4) {
            ctx->pc = 0x35B7D0u;
            goto label_35b7d0;
        }
    }
    ctx->pc = 0x35B7BCu;
    // 0x35b7bc: 0x2602004c  addiu       $v0, $s0, 0x4C
    ctx->pc = 0x35b7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x35b7c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x35b7c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b7c4: 0xae020044  sw          $v0, 0x44($s0)
    ctx->pc = 0x35b7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
    // 0x35b7c8: 0xc0dcf06  jal         func_373C18
    ctx->pc = 0x35B7C8u;
    SET_GPR_U32(ctx, 31, 0x35B7D0u);
    ctx->pc = 0x35B7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B7C8u;
    // 0x35b7cc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373C18u, 0x35B7C8u, 0x35B7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B7D0u;
label_35b7d0:
    // 0x35b7d0: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x35b7d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b7d4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x35b7d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b7d8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x35b7d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b7dc: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x35b7dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b7e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35b7e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b7e4: 0xc0dd0aa  jal         func_3742A8
    ctx->pc = 0x35B7E4u;
    SET_GPR_U32(ctx, 31, 0x35B7ECu);
    ctx->pc = 0x35B7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B7E4u;
    // 0x35b7e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3742A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3742A8u, 0x35B7E4u, 0x35B7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B7ECu;
label_35b7ec:
    // 0x35b7ec: 0x2604003c  addiu       $a0, $s0, 0x3C
    ctx->pc = 0x35b7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x35b7f0: 0xc0dd19a  jal         func_374668
    ctx->pc = 0x35B7F0u;
    SET_GPR_U32(ctx, 31, 0x35B7F8u);
    ctx->pc = 0x35B7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B7F0u;
    // 0x35b7f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374668u, 0x35B7F0u, 0x35B7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B7F8u;
label_35b7f8:
    // 0x35b7f8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35b7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x35b7fc: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x35b7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x35b800: 0x24699c28  addiu       $t1, $v1, -0x63D8
    ctx->pc = 0x35b800u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941736));
    // 0x35b804: 0x16a0001e  bnez        $s5, . + 4 + (0x1E << 2)
    ctx->pc = 0x35B804u;
    {
        const bool branch_taken_0x35b804 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x35B808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B804u;
        // 0x35b808: 0xac490000  sw          $t1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35b804) {
            ctx->pc = 0x35B880u;
            goto label_35b880;
        }
    }
    ctx->pc = 0x35B80Cu;
    // 0x35b80c: 0xdc689c28  ld          $t0, -0x63D8($v1)
    ctx->pc = 0x35b80cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 4294941736)));
    // 0x35b810: 0xdd220008  ld          $v0, 0x8($t1)
    ctx->pc = 0x35b810u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x35b814: 0xdd230010  ld          $v1, 0x10($t1)
    ctx->pc = 0x35b814u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x35b818: 0xdd240018  ld          $a0, 0x18($t1)
    ctx->pc = 0x35b818u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x35b81c: 0xdd250020  ld          $a1, 0x20($t1)
    ctx->pc = 0x35b81cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x35b820: 0xdd260028  ld          $a2, 0x28($t1)
    ctx->pc = 0x35b820u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 9), 40)));
    // 0x35b824: 0x8e070044  lw          $a3, 0x44($s0)
    ctx->pc = 0x35b824u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x35b828: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x35b828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x35b82c: 0xffa40018  sd          $a0, 0x18($sp)
    ctx->pc = 0x35b82cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
    // 0x35b830: 0xffa50020  sd          $a1, 0x20($sp)
    ctx->pc = 0x35b830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 5));
    // 0x35b834: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x35b834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x35b838: 0xffa60028  sd          $a2, 0x28($sp)
    ctx->pc = 0x35b838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 6));
    // 0x35b83c: 0xffa80000  sd          $t0, 0x0($sp)
    ctx->pc = 0x35b83cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 8));
    // 0x35b840: 0xacfd0000  sw          $sp, 0x0($a3)
    ctx->pc = 0x35b840u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 29));
    // 0x35b844: 0x95260020  lhu         $a2, 0x20($t1)
    ctx->pc = 0x35b844u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x35b848: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x35b848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x35b84c: 0x95250008  lhu         $a1, 0x8($t1)
    ctx->pc = 0x35b84cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x35b850: 0x2442ffb4  addiu       $v0, $v0, -0x4C
    ctx->pc = 0x35b850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967220));
    // 0x35b854: 0x95230010  lhu         $v1, 0x10($t1)
    ctx->pc = 0x35b854u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x35b858: 0x95240018  lhu         $a0, 0x18($t1)
    ctx->pc = 0x35b858u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x35b85c: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x35b85cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x35b860: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x35b860u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x35b864: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x35b864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x35b868: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x35b868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x35b86c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x35b86cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x35b870: 0xa7a50008  sh          $a1, 0x8($sp)
    ctx->pc = 0x35b870u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x35b874: 0xa7a30010  sh          $v1, 0x10($sp)
    ctx->pc = 0x35b874u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x35b878: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x35b878u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x35b87c: 0xa7a60020  sh          $a2, 0x20($sp)
    ctx->pc = 0x35b87cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 6));
label_35b880:
    // 0x35b880: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35b880u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x35b884: 0xae160048  sw          $s6, 0x48($s0)
    ctx->pc = 0x35b884u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 22));
    // 0x35b888: 0x24639c00  addiu       $v1, $v1, -0x6400
    ctx->pc = 0x35b888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941696));
    // 0x35b88c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x35b88cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b890: 0xae030040  sw          $v1, 0x40($s0)
    ctx->pc = 0x35b890u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
    // 0x35b894: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x35b894u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x35b898: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x35b898u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x35b89c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x35b89cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x35b8a0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x35b8a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x35b8a4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x35b8a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x35b8a8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x35b8a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x35b8ac: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x35b8acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x35b8b0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x35b8b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x35b8b4: 0x3e00008  jr          $ra
    ctx->pc = 0x35B8B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35B8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B8B4u;
        // 0x35b8b8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35B8B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35B8BCu;
    // 0x35b8bc: 0x0  nop
    ctx->pc = 0x35b8bcu;
    // NOP
    // 0x35b8c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x35b8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x35b8c4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35b8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x35b8c8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x35b8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x35b8cc: 0x24429c00  addiu       $v0, $v0, -0x6400
    ctx->pc = 0x35b8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941696));
    // 0x35b8d0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x35b8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x35b8d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35b8d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b8d8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x35b8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x35b8dc: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x35b8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
    // 0x35b8e0: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x35b8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x35b8e4: 0x24899c28  addiu       $t1, $a0, -0x63D8
    ctx->pc = 0x35b8e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941736));
    // 0x35b8e8: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x35b8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x35b8ec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x35b8ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b8f0: 0x1620001e  bnez        $s1, . + 4 + (0x1E << 2)
    ctx->pc = 0x35B8F0u;
    {
        const bool branch_taken_0x35b8f0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x35B8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B8F0u;
        // 0x35b8f4: 0xac690000  sw          $t1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35b8f0) {
            ctx->pc = 0x35B96Cu;
            goto label_35b96c;
        }
    }
    ctx->pc = 0x35B8F8u;
    // 0x35b8f8: 0xdc889c28  ld          $t0, -0x63D8($a0)
    ctx->pc = 0x35b8f8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 4294941736)));
    // 0x35b8fc: 0xdd220008  ld          $v0, 0x8($t1)
    ctx->pc = 0x35b8fcu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x35b900: 0xdd230010  ld          $v1, 0x10($t1)
    ctx->pc = 0x35b900u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x35b904: 0xdd240018  ld          $a0, 0x18($t1)
    ctx->pc = 0x35b904u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x35b908: 0xdd250020  ld          $a1, 0x20($t1)
    ctx->pc = 0x35b908u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x35b90c: 0xdd260028  ld          $a2, 0x28($t1)
    ctx->pc = 0x35b90cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 9), 40)));
    // 0x35b910: 0x8e070044  lw          $a3, 0x44($s0)
    ctx->pc = 0x35b910u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x35b914: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x35b914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x35b918: 0xffa40018  sd          $a0, 0x18($sp)
    ctx->pc = 0x35b918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
    // 0x35b91c: 0xffa50020  sd          $a1, 0x20($sp)
    ctx->pc = 0x35b91cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 5));
    // 0x35b920: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x35b920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x35b924: 0xffa60028  sd          $a2, 0x28($sp)
    ctx->pc = 0x35b924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 6));
    // 0x35b928: 0xffa80000  sd          $t0, 0x0($sp)
    ctx->pc = 0x35b928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 8));
    // 0x35b92c: 0xacfd0000  sw          $sp, 0x0($a3)
    ctx->pc = 0x35b92cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 29));
    // 0x35b930: 0x95260020  lhu         $a2, 0x20($t1)
    ctx->pc = 0x35b930u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x35b934: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x35b934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x35b938: 0x95250008  lhu         $a1, 0x8($t1)
    ctx->pc = 0x35b938u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x35b93c: 0x2442ffb4  addiu       $v0, $v0, -0x4C
    ctx->pc = 0x35b93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967220));
    // 0x35b940: 0x95230010  lhu         $v1, 0x10($t1)
    ctx->pc = 0x35b940u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x35b944: 0x95240018  lhu         $a0, 0x18($t1)
    ctx->pc = 0x35b944u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x35b948: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x35b948u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x35b94c: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x35b94cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x35b950: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x35b950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x35b954: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x35b954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x35b958: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x35b958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x35b95c: 0xa7a50008  sh          $a1, 0x8($sp)
    ctx->pc = 0x35b95cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x35b960: 0xa7a30010  sh          $v1, 0x10($sp)
    ctx->pc = 0x35b960u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x35b964: 0xa7a40018  sh          $a0, 0x18($sp)
    ctx->pc = 0x35b964u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x35b968: 0xa7a60020  sh          $a2, 0x20($sp)
    ctx->pc = 0x35b968u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 6));
label_35b96c:
    // 0x35b96c: 0x2604003c  addiu       $a0, $s0, 0x3C
    ctx->pc = 0x35b96cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x35b970: 0xc0dd1ca  jal         func_374728
    ctx->pc = 0x35B970u;
    SET_GPR_U32(ctx, 31, 0x35B978u);
    ctx->pc = 0x35B974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B970u;
    // 0x35b974: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374728u, 0x35B970u, 0x35B978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B978u;
label_35b978:
    // 0x35b978: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35b978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35b97c: 0xc0dd0f6  jal         func_3743D8
    ctx->pc = 0x35B97Cu;
    SET_GPR_U32(ctx, 31, 0x35B984u);
    ctx->pc = 0x35B980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B97Cu;
    // 0x35b980: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3743D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3743D8u, 0x35B97Cu, 0x35B984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B984u;
label_35b984:
    // 0x35b984: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x35b984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
    // 0x35b988: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x35B988u;
    {
        const bool branch_taken_0x35b988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35B98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B988u;
        // 0x35b98c: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35b988) {
            ctx->pc = 0x35B9A0u;
            goto label_35b9a0;
        }
    }
    ctx->pc = 0x35B990u;
    // 0x35b990: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x35b990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x35b994: 0xc0dcf0c  jal         func_373C30
    ctx->pc = 0x35B994u;
    SET_GPR_U32(ctx, 31, 0x35B99Cu);
    ctx->pc = 0x35B998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B994u;
    // 0x35b998: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373C30u, 0x35B994u, 0x35B99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B99Cu;
label_35b99c:
    // 0x35b99c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x35b99cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_35b9a0:
    // 0x35b9a0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x35B9A0u;
    {
        const bool branch_taken_0x35b9a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35b9a0) {
            ctx->pc = 0x35B9A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35B9A0u;
            // 0x35b9a4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35B9B4u;
            goto label_35b9b4;
        }
    }
    ctx->pc = 0x35B9A8u;
    // 0x35b9a8: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x35B9A8u;
    SET_GPR_U32(ctx, 31, 0x35B9B0u);
    ctx->pc = 0x35B9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35B9A8u;
    // 0x35b9ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35B9A8u, 0x35B9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35B9B0u;
label_35b9b0:
    // 0x35b9b0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x35b9b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35b9b4:
    // 0x35b9b4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x35b9b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x35b9b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x35b9b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x35b9bc: 0x3e00008  jr          $ra
    ctx->pc = 0x35B9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35B9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B9BCu;
        // 0x35b9c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35B9BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35B9C4u;
    // 0x35b9c4: 0x0  nop
    ctx->pc = 0x35b9c4u;
    // NOP
    // 0x35b9c8: 0x8c820038  lw          $v0, 0x38($a0)
    ctx->pc = 0x35b9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x35b9cc: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x35b9ccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x35b9d0: 0x3e00008  jr          $ra
    ctx->pc = 0x35B9D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35B9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35B9D0u;
        // 0x35b9d4: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35B9D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35B9D8u;
}
