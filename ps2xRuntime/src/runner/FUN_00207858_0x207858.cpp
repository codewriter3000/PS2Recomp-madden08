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

// Function: FUN_00207858
// Address: 0x207858 - 0x207b10
void FUN_00207858_0x207858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00207858_0x207858");
#endif

    switch (ctx->pc) {
        case 0x207894u: goto label_207894;
        case 0x2078acu: goto label_2078ac;
        case 0x2078bcu: goto label_2078bc;
        case 0x2078d8u: goto label_2078d8;
        case 0x207910u: goto label_207910;
        case 0x207928u: goto label_207928;
        case 0x207964u: goto label_207964;
        case 0x207a98u: goto label_207a98;
        case 0x207ab0u: goto label_207ab0;
        case 0x207ac4u: goto label_207ac4;
        case 0x207ad8u: goto label_207ad8;
        case 0x207ae8u: goto label_207ae8;
        default: break;
    }

    ctx->pc = 0x207858u;

    // 0x207858: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x207858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x20785c: 0x8f82d8e8  lw          $v0, -0x2718($gp)
    ctx->pc = 0x20785cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957288)));
    // 0x207860: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x207860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x207864: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x207864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x207868: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x207868u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20786c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x20786cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x207870: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x207870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x207874: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x207874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x207878: 0x1440009c  bnez        $v0, . + 4 + (0x9C << 2)
    ctx->pc = 0x207878u;
    {
        const bool branch_taken_0x207878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20787Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207878u;
        // 0x20787c: 0xffbf0050  sd          $ra, 0x50($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207878) {
            ctx->pc = 0x207AECu;
            goto label_207aec;
        }
    }
    ctx->pc = 0x207880u;
    // 0x207880: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x207880u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x207884: 0x24044c80  addiu       $a0, $zero, 0x4C80
    ctx->pc = 0x207884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19584));
    // 0x207888: 0x24a5ae90  addiu       $a1, $a1, -0x5170
    ctx->pc = 0x207888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946448));
    // 0x20788c: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x20788Cu;
    SET_GPR_U32(ctx, 31, 0x207894u);
    ctx->pc = 0x207890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20788Cu;
    // 0x207890: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x20788Cu, 0x207894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207894u;
label_207894:
    // 0x207894: 0x24054c80  addiu       $a1, $zero, 0x4C80
    ctx->pc = 0x207894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19584));
    // 0x207898: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x207898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20789c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20789cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2078a0: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x2078a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2078a4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x2078A4u;
    SET_GPR_U32(ctx, 31, 0x2078ACu);
    ctx->pc = 0x2078A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2078A4u;
    // 0x2078a8: 0xaf82d8e8  sw          $v0, -0x2718($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957288), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x2078A4u, 0x2078ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2078ACu;
label_2078ac:
    // 0x2078ac: 0x3c054f4c  lui         $a1, 0x4F4C
    ctx->pc = 0x2078acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20300 << 16));
    // 0x2078b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2078b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2078b4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2078B4u;
    SET_GPR_U32(ctx, 31, 0x2078BCu);
    ctx->pc = 0x2078B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2078B4u;
    // 0x2078b8: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2078B4u, 0x2078BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2078BCu;
label_2078bc:
    // 0x2078bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2078bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2078c0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2078c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2078c4: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2078C4u;
    {
        const bool branch_taken_0x2078c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2078C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2078C4u;
        // 0x2078c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2078c4) {
            ctx->pc = 0x2078DCu;
            goto label_2078dc;
        }
    }
    ctx->pc = 0x2078CCu;
    // 0x2078cc: 0x3c054f4c  lui         $a1, 0x4F4C
    ctx->pc = 0x2078ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20300 << 16));
    // 0x2078d0: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2078D0u;
    SET_GPR_U32(ctx, 31, 0x2078D8u);
    ctx->pc = 0x2078D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2078D0u;
    // 0x2078d4: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2078D0u, 0x2078D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2078D8u;
label_2078d8:
    // 0x2078d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2078d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2078dc:
    // 0x2078dc: 0x1600007b  bnez        $s0, . + 4 + (0x7B << 2)
    ctx->pc = 0x2078DCu;
    {
        const bool branch_taken_0x2078dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2078E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2078DCu;
        // 0x2078e0: 0x3c054f4c  lui         $a1, 0x4F4C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20300 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2078dc) {
            ctx->pc = 0x207ACCu;
            goto label_207acc;
        }
    }
    ctx->pc = 0x2078E4u;
    // 0x2078e4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2078e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2078e8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x2078e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2078ec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2078ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2078f0: 0x24a57088  addiu       $a1, $a1, 0x7088
    ctx->pc = 0x2078f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28808));
    // 0x2078f4: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x2078f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x2078f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2078f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2078fc: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x2078fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x207900: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x207900u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x207904: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x207904u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x207908: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x207908u;
    SET_GPR_U32(ctx, 31, 0x207910u);
    ctx->pc = 0x20790Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207908u;
    // 0x20790c: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x207908u, 0x207910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207910u;
label_207910:
    // 0x207910: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x207910u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207914: 0x1600004f  bnez        $s0, . + 4 + (0x4F << 2)
    ctx->pc = 0x207914u;
    {
        const bool branch_taken_0x207914 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x207918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207914u;
        // 0x207918: 0x24130006  addiu       $s3, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207914) {
            ctx->pc = 0x207A54u;
            goto label_207a54;
        }
    }
    ctx->pc = 0x20791Cu;
    // 0x20791c: 0x24120018  addiu       $s2, $zero, 0x18
    ctx->pc = 0x20791cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x207920: 0x24110090  addiu       $s1, $zero, 0x90
    ctx->pc = 0x207920u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x207924: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x207924u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
label_207928:
    // 0x207928: 0x27a5004c  addiu       $a1, $sp, 0x4C
    ctx->pc = 0x207928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x20792c: 0x27a20044  addiu       $v0, $sp, 0x44
    ctx->pc = 0x20792cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x207930: 0x27a30048  addiu       $v1, $sp, 0x48
    ctx->pc = 0x207930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x207934: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x207934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x207938: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x207938u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x20793c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20793cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207940: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x207940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x207944: 0x268570b8  addiu       $a1, $s4, 0x70B8
    ctx->pc = 0x207944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 28856));
    // 0x207948: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x207948u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20794c: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x20794cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x207950: 0x27a80034  addiu       $t0, $sp, 0x34
    ctx->pc = 0x207950u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x207954: 0x27a90038  addiu       $t1, $sp, 0x38
    ctx->pc = 0x207954u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x207958: 0x27aa003c  addiu       $t2, $sp, 0x3C
    ctx->pc = 0x207958u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x20795c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20795Cu;
    SET_GPR_U32(ctx, 31, 0x207964u);
    ctx->pc = 0x207960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20795Cu;
    // 0x207960: 0x27ab0040  addiu       $t3, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20795Cu, 0x207964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207964u;
label_207964:
    // 0x207964: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x207964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207968: 0x1600003a  bnez        $s0, . + 4 + (0x3A << 2)
    ctx->pc = 0x207968u;
    {
        const bool branch_taken_0x207968 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20796Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207968u;
        // 0x20796c: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207968) {
            ctx->pc = 0x207A54u;
            goto label_207a54;
        }
    }
    ctx->pc = 0x207970u;
    // 0x207970: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x207970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x207974: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x207974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x207978: 0x912018  mult        $a0, $a0, $s1
    ctx->pc = 0x207978u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x20797c: 0x721818  mult        $v1, $v1, $s2
    ctx->pc = 0x20797cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x207980: 0x8fab003c  lw          $t3, 0x3C($sp)
    ctx->pc = 0x207980u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x207984: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x207984u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x207988: 0x8f8cd8e8  lw          $t4, -0x2718($gp)
    ctx->pc = 0x207988u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957288)));
    // 0x20798c: 0x97a50048  lhu         $a1, 0x48($sp)
    ctx->pc = 0x20798cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x207990: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207994: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x207994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x207998: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x207998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x20799c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x20799cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2079a0: 0x4c1021  addu        $v0, $v0, $t4
    ctx->pc = 0x2079a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x2079a4: 0xa4450000  sh          $a1, 0x0($v0)
    ctx->pc = 0x2079a4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x2079a8: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x2079a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2079ac: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x2079acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x2079b0: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x2079b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2079b4: 0x912018  mult        $a0, $a0, $s1
    ctx->pc = 0x2079b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2079b8: 0x721818  mult        $v1, $v1, $s2
    ctx->pc = 0x2079b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2079bc: 0x8fab003c  lw          $t3, 0x3C($sp)
    ctx->pc = 0x2079bcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x2079c0: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x2079c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2079c4: 0x97a50044  lhu         $a1, 0x44($sp)
    ctx->pc = 0x2079c4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2079c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2079c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2079cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2079ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2079d0: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x2079d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x2079d4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2079d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2079d8: 0x4c1021  addu        $v0, $v0, $t4
    ctx->pc = 0x2079d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x2079dc: 0xa4450002  sh          $a1, 0x2($v0)
    ctx->pc = 0x2079dcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x2079e0: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x2079e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2079e4: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x2079e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x2079e8: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x2079e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2079ec: 0x912018  mult        $a0, $a0, $s1
    ctx->pc = 0x2079ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2079f0: 0x721818  mult        $v1, $v1, $s2
    ctx->pc = 0x2079f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2079f4: 0x8fab003c  lw          $t3, 0x3C($sp)
    ctx->pc = 0x2079f4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x2079f8: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x2079f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2079fc: 0x97a50040  lhu         $a1, 0x40($sp)
    ctx->pc = 0x2079fcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x207a00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207a04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x207a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x207a08: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x207a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x207a0c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x207a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x207a10: 0x4c1021  addu        $v0, $v0, $t4
    ctx->pc = 0x207a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x207a14: 0xa4450004  sh          $a1, 0x4($v0)
    ctx->pc = 0x207a14u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x207a18: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x207a18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x207a1c: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x207a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x207a20: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x207a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x207a24: 0x912018  mult        $a0, $a0, $s1
    ctx->pc = 0x207a24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x207a28: 0x721818  mult        $v1, $v1, $s2
    ctx->pc = 0x207a28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x207a2c: 0x8fab003c  lw          $t3, 0x3C($sp)
    ctx->pc = 0x207a2cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x207a30: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x207a30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x207a34: 0x97a5004c  lhu         $a1, 0x4C($sp)
    ctx->pc = 0x207a34u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x207a38: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x207a38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x207a3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x207a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x207a40: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x207a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x207a44: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x207a44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x207a48: 0x4c1021  addu        $v0, $v0, $t4
    ctx->pc = 0x207a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x207a4c: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x207A4Cu;
    {
        const bool branch_taken_0x207a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A4Cu;
        // 0x207a50: 0xa4450006  sh          $a1, 0x6($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207a4c) {
            ctx->pc = 0x207928u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_207928;
        }
    }
    ctx->pc = 0x207A54u;
label_207a54:
    // 0x207a54: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x207A54u;
    {
        const bool branch_taken_0x207a54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x207A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A54u;
        // 0x207a58: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207a54) {
            ctx->pc = 0x207A78u;
            goto label_207a78;
        }
    }
    ctx->pc = 0x207A5Cu;
    // 0x207a5c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x207a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x207a60: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x207A60u;
    {
        const bool branch_taken_0x207a60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x207A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A60u;
        // 0x207a64: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207a60) {
            ctx->pc = 0x207A78u;
            goto label_207a78;
        }
    }
    ctx->pc = 0x207A68u;
    // 0x207a68: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x207A68u;
    {
        const bool branch_taken_0x207a68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x207A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A68u;
        // 0x207a6c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207a68) {
            ctx->pc = 0x207A78u;
            goto label_207a78;
        }
    }
    ctx->pc = 0x207A70u;
    // 0x207a70: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x207A70u;
    {
        const bool branch_taken_0x207a70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x207A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A70u;
        // 0x207a74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207a70) {
            ctx->pc = 0x207A80u;
            goto label_207a80;
        }
    }
    ctx->pc = 0x207A78u;
label_207a78:
    // 0x207a78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x207a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207a7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x207a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_207a80:
    // 0x207a80: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x207A80u;
    {
        const bool branch_taken_0x207a80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x207A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A80u;
        // 0x207a84: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207a80) {
            ctx->pc = 0x207AA0u;
            goto label_207aa0;
        }
    }
    ctx->pc = 0x207A88u;
    // 0x207a88: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x207A88u;
    {
        const bool branch_taken_0x207a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x207A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A88u;
        // 0x207a8c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207a88) {
            ctx->pc = 0x207AB0u;
            goto label_207ab0;
        }
    }
    ctx->pc = 0x207A90u;
    // 0x207a90: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x207A90u;
    SET_GPR_U32(ctx, 31, 0x207A98u);
    ctx->pc = 0x207A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207A90u;
    // 0x207a94: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x207A90u, 0x207A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207A98u;
label_207a98:
    // 0x207a98: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x207A98u;
    {
        const bool branch_taken_0x207a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207A98u;
        // 0x207a9c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207a98) {
            ctx->pc = 0x207AB0u;
            goto label_207ab0;
        }
    }
    ctx->pc = 0x207AA0u;
label_207aa0:
    // 0x207aa0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x207AA0u;
    {
        const bool branch_taken_0x207aa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x207aa0) {
            ctx->pc = 0x207AB0u;
            goto label_207ab0;
        }
    }
    ctx->pc = 0x207AA8u;
    // 0x207aa8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x207AA8u;
    SET_GPR_U32(ctx, 31, 0x207AB0u);
    ctx->pc = 0x207AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207AA8u;
    // 0x207aac: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x207AA8u, 0x207AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207AB0u;
label_207ab0:
    // 0x207ab0: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x207AB0u;
    {
        const bool branch_taken_0x207ab0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x207AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207AB0u;
        // 0x207ab4: 0x3c054f4c  lui         $a1, 0x4F4C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20300 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207ab0) {
            ctx->pc = 0x207ACCu;
            goto label_207acc;
        }
    }
    ctx->pc = 0x207AB8u;
    // 0x207ab8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x207ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207abc: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x207ABCu;
    SET_GPR_U32(ctx, 31, 0x207AC4u);
    ctx->pc = 0x207AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207ABCu;
    // 0x207ac0: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x207ABCu, 0x207AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207AC4u;
label_207ac4:
    // 0x207ac4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x207AC4u;
    {
        const bool branch_taken_0x207ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x207AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207AC4u;
        // 0x207ac8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207ac4) {
            ctx->pc = 0x207AD8u;
            goto label_207ad8;
        }
    }
    ctx->pc = 0x207ACCu;
label_207acc:
    // 0x207acc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x207accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207ad0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x207AD0u;
    SET_GPR_U32(ctx, 31, 0x207AD8u);
    ctx->pc = 0x207AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207AD0u;
    // 0x207ad4: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x207AD0u, 0x207AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207AD8u;
label_207ad8:
    // 0x207ad8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x207AD8u;
    {
        const bool branch_taken_0x207ad8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x207ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207AD8u;
        // 0x207adc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x207ad8) {
            ctx->pc = 0x207AF0u;
            goto label_207af0;
        }
    }
    ctx->pc = 0x207AE0u;
    // 0x207ae0: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x207AE0u;
    SET_GPR_U32(ctx, 31, 0x207AE8u);
    ctx->pc = 0x207AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207AE0u;
    // 0x207ae4: 0x8f84d8e8  lw          $a0, -0x2718($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957288)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x207AE0u, 0x207AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207AE8u;
label_207ae8:
    // 0x207ae8: 0xaf80d8e8  sw          $zero, -0x2718($gp)
    ctx->pc = 0x207ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957288), GPR_U32(ctx, 0));
label_207aec:
    // 0x207aec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x207aecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_207af0:
    // 0x207af0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x207af0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x207af4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x207af4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x207af8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x207af8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x207afc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x207afcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x207b00: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x207b00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x207b04: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x207b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x207b08: 0x3e00008  jr          $ra
    ctx->pc = 0x207B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x207B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207B08u;
        // 0x207b0c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207B10u;
}
