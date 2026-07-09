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

// Function: sub_005A4470
// Address: 0x5a4470 - 0x5a4e08
void sub_005A4470_0x5a4470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A4470_0x5a4470");
#endif

    switch (ctx->pc) {
        case 0x5a4530u: goto label_5a4530;
        case 0x5a4548u: goto label_5a4548;
        case 0x5a4564u: goto label_5a4564;
        case 0x5a4584u: goto label_5a4584;
        case 0x5a45a4u: goto label_5a45a4;
        case 0x5a45c4u: goto label_5a45c4;
        case 0x5a45e8u: goto label_5a45e8;
        case 0x5a4660u: goto label_5a4660;
        case 0x5a4678u: goto label_5a4678;
        case 0x5a4694u: goto label_5a4694;
        case 0x5a46b4u: goto label_5a46b4;
        case 0x5a46d4u: goto label_5a46d4;
        case 0x5a46f4u: goto label_5a46f4;
        case 0x5a47acu: goto label_5a47ac;
        case 0x5a47bcu: goto label_5a47bc;
        case 0x5a48f0u: goto label_5a48f0;
        case 0x5a4aecu: goto label_5a4aec;
        case 0x5a4b30u: goto label_5a4b30;
        case 0x5a4b48u: goto label_5a4b48;
        case 0x5a4c84u: goto label_5a4c84;
        case 0x5a4cacu: goto label_5a4cac;
        case 0x5a4ce8u: goto label_5a4ce8;
        default: break;
    }

    ctx->pc = 0x5a4470u;

    // 0x5a4470: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x5a4470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x5a4474: 0x24020082  addiu       $v0, $zero, 0x82
    ctx->pc = 0x5a4474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x5a4478: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x5a4478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x5a447c: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x5a447cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x5a4480: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x5a4480u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4484: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x5a4484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x5a4488: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x5a4488u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a448c: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x5a448cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x5a4490: 0x24170082  addiu       $s7, $zero, 0x82
    ctx->pc = 0x5a4490u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x5a4494: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x5a4494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x5a4498: 0x241e0082  addiu       $fp, $zero, 0x82
    ctx->pc = 0x5a4498u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    // 0x5a449c: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x5a449cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x5a44a0: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x5a44a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x5a44a4: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x5a44a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x5a44a8: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x5a44a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x5a44ac: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x5a44acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x5a44b0: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x5a44b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x5a44b4: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x5a44b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x5a44b8: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x5a44b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x5a44bc: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x5a44bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x5a44c0: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x5a44c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x5a44c4: 0x12c0009f  beqz        $s6, . + 4 + (0x9F << 2)
    ctx->pc = 0x5A44C4u;
    {
        const bool branch_taken_0x5a44c4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A44C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A44C4u;
        // 0x5a44c8: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a44c4) {
            ctx->pc = 0x5A4744u;
            goto label_5a4744;
        }
    }
    ctx->pc = 0x5A44CCu;
    // 0x5a44cc: 0x24110028  addiu       $s1, $zero, 0x28
    ctx->pc = 0x5a44ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5a44d0: 0x26841a70  addiu       $a0, $s4, 0x1A70
    ctx->pc = 0x5a44d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 6768));
    // 0x5a44d4: 0xf18818  mult        $s1, $a3, $s1
    ctx->pc = 0x5a44d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x5a44d8: 0xafa4002c  sw          $a0, 0x2C($sp)
    ctx->pc = 0x5a44d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 4));
    // 0x5a44dc: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x5a44dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x5a44e0: 0x26851a71  addiu       $a1, $s4, 0x1A71
    ctx->pc = 0x5a44e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 6769));
    // 0x5a44e4: 0x26861a72  addiu       $a2, $s4, 0x1A72
    ctx->pc = 0x5a44e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 6770));
    // 0x5a44e8: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x5a44e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x5a44ec: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x5a44ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x5a44f0: 0x26841a9d  addiu       $a0, $s4, 0x1A9D
    ctx->pc = 0x5a44f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 6813));
    // 0x5a44f4: 0xafa60034  sw          $a2, 0x34($sp)
    ctx->pc = 0x5a44f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 6));
    // 0x5a44f8: 0x26300028  addiu       $s0, $s1, 0x28
    ctx->pc = 0x5a44f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    // 0x5a44fc: 0x26831a9c  addiu       $v1, $s4, 0x1A9C
    ctx->pc = 0x5a44fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 6812));
    // 0x5a4500: 0x2d08021  addu        $s0, $s6, $s0
    ctx->pc = 0x5a4500u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x5a4504: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x5a4504u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x5a4508: 0x26851a9e  addiu       $a1, $s4, 0x1A9E
    ctx->pc = 0x5a4508u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 6814));
    // 0x5a450c: 0x26861a9f  addiu       $a2, $s4, 0x1A9F
    ctx->pc = 0x5a450cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 6815));
    // 0x5a4510: 0x26821a73  addiu       $v0, $s4, 0x1A73
    ctx->pc = 0x5a4510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 6771));
    // 0x5a4514: 0xafa3003c  sw          $v1, 0x3C($sp)
    ctx->pc = 0x5a4514u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 3));
    // 0x5a4518: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5a4518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a451c: 0xafa50044  sw          $a1, 0x44($sp)
    ctx->pc = 0x5a451cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 5));
    // 0x5a4520: 0xafa60048  sw          $a2, 0x48($sp)
    ctx->pc = 0x5a4520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 6));
    // 0x5a4524: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x5a4524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x5a4528: 0xc18194c  jal         func_606530
    ctx->pc = 0x5A4528u;
    SET_GPR_U32(ctx, 31, 0x5A4530u);
    ctx->pc = 0x5A452Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A4528u;
    // 0x5a452c: 0xafa20038  sw          $v0, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606530u, 0x5A4528u, 0x5A4530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A4530u;
label_5a4530:
    // 0x5a4530: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x5a4530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x5a4534: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a4534u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4538: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a4538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a453c: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x5a453cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x5a4540: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5A4540u;
    SET_GPR_U32(ctx, 31, 0x5A4548u);
    ctx->pc = 0x5A4544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A4540u;
    // 0x5a4544: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5A4540u, 0x5A4548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A4548u;
label_5a4548:
    // 0x5a4548: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x5a4548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x5a454c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a454cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4550: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a4550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4554: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x5a4554u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5a4558: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x5a4558u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5a455c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5A455Cu;
    SET_GPR_U32(ctx, 31, 0x5A4564u);
    ctx->pc = 0x5A4560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A455Cu;
    // 0x5a4560: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5A455Cu, 0x5A4564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A4564u;
label_5a4564:
    // 0x5a4564: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x5a4564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x5a4568: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a4568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a456c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5a456cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5a4570: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a4570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4574: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x5a4574u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x5a4578: 0x2406002f  addiu       $a2, $zero, 0x2F
    ctx->pc = 0x5a4578u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x5a457c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5A457Cu;
    SET_GPR_U32(ctx, 31, 0x5A4584u);
    ctx->pc = 0x5A4580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A457Cu;
    // 0x5a4580: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5A457Cu, 0x5A4584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A4584u;
label_5a4584:
    // 0x5a4584: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x5a4584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x5a4588: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a4588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a458c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5a458cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5a4590: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a4590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4594: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x5a4594u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x5a4598: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x5a4598u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5a459c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5A459Cu;
    SET_GPR_U32(ctx, 31, 0x5A45A4u);
    ctx->pc = 0x5A45A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A459Cu;
    // 0x5a45a0: 0x2429025  or          $s2, $s2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5A459Cu, 0x5A45A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A45A4u;
label_5a45a4:
    // 0x5a45a4: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x5a45a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x5a45a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a45a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a45ac: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5a45acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5a45b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a45b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a45b4: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x5a45b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x5a45b8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5a45b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a45bc: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5A45BCu;
    SET_GPR_U32(ctx, 31, 0x5A45C4u);
    ctx->pc = 0x5A45C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A45BCu;
    // 0x5a45c0: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5A45BCu, 0x5A45C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A45C4u;
label_5a45c4:
    // 0x5a45c4: 0x26c30028  addiu       $v1, $s6, 0x28
    ctx->pc = 0x5a45c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 40));
    // 0x5a45c8: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x5a45c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x5a45cc: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x5a45ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x5a45d0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5a45d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5a45d4: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x5a45d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x5a45d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a45d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a45dc: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x5a45dcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5a45e0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5a45e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5a45e4: 0x3090007f  andi        $s0, $a0, 0x7F
    ctx->pc = 0x5a45e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)127);
label_5a45e8:
    // 0x5a45e8: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x5a45e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x5a45ec: 0x2c620043  sltiu       $v0, $v1, 0x43
    ctx->pc = 0x5a45ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)67) ? 1 : 0);
    // 0x5a45f0: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x5A45F0u;
    {
        const bool branch_taken_0x5a45f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A45F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A45F0u;
        // 0x5a45f4: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a45f0) {
            ctx->pc = 0x5A4724u;
            goto label_5a4724;
        }
    }
    ctx->pc = 0x5A45F8u;
    // 0x5a45f8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5a45f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5a45fc: 0x24429a60  addiu       $v0, $v0, -0x65A0
    ctx->pc = 0x5a45fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941280));
    // 0x5a4600: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5a4600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5a4604: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5a4604u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5a4608: 0x800008  jr          $a0
    ctx->pc = 0x5A4608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5A4610u: goto label_5a4610;
            case 0x5A4724u: goto label_5a4724;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A4608u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5A4610u;
label_5a4610:
    // 0x5a4610: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x5a4610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5a4614: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x5a4614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5a4618: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x5a4618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x5a461c: 0x629818  mult        $s3, $v1, $v0
    ctx->pc = 0x5a461cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x5a4620: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x5a4620u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4624: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x5a4624u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5a4628: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x5a4628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x5a462c: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x5a462cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x5a4630: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x5a4630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5a4634: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x5a4634u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5a4638: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x5a4638u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x5a463c: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x5A463Cu;
    {
        const bool branch_taken_0x5a463c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A463Cu;
        // 0x5a4640: 0x32a5ffff  andi        $a1, $s5, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a463c) {
            ctx->pc = 0x5A4718u;
            goto label_5a4718;
        }
    }
    ctx->pc = 0x5A4644u;
    // 0x5a4644: 0x26700028  addiu       $s0, $s3, 0x28
    ctx->pc = 0x5a4644u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    // 0x5a4648: 0x58880  sll         $s1, $a1, 2
    ctx->pc = 0x5a4648u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x5a464c: 0x2d08021  addu        $s0, $s6, $s0
    ctx->pc = 0x5a464cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x5a4650: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x5a4650u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x5a4654: 0xafa5001c  sw          $a1, 0x1C($sp)
    ctx->pc = 0x5a4654u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 5));
    // 0x5a4658: 0xc18194c  jal         func_606530
    ctx->pc = 0x5A4658u;
    SET_GPR_U32(ctx, 31, 0x5A4660u);
    ctx->pc = 0x5A465Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A4658u;
    // 0x5a465c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606530u, 0x5A4658u, 0x5A4660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A4660u;
label_5a4660:
    // 0x5a4660: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x5a4660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x5a4664: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a4664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4668: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a4668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a466c: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x5a466cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x5a4670: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5A4670u;
    SET_GPR_U32(ctx, 31, 0x5A4678u);
    ctx->pc = 0x5A4674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A4670u;
    // 0x5a4674: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5A4670u, 0x5A4678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A4678u;
label_5a4678:
    // 0x5a4678: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x5a4678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x5a467c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a467cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4680: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a4680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4684: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x5a4684u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5a4688: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x5a4688u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5a468c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5A468Cu;
    SET_GPR_U32(ctx, 31, 0x5A4694u);
    ctx->pc = 0x5A4690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A468Cu;
    // 0x5a4690: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5A468Cu, 0x5A4694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A4694u;
label_5a4694:
    // 0x5a4694: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x5a4694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x5a4698: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a4698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a469c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5a469cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5a46a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a46a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a46a4: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x5a46a4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x5a46a8: 0x2406002f  addiu       $a2, $zero, 0x2F
    ctx->pc = 0x5a46a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x5a46ac: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5A46ACu;
    SET_GPR_U32(ctx, 31, 0x5A46B4u);
    ctx->pc = 0x5A46B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A46ACu;
    // 0x5a46b0: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5A46ACu, 0x5A46B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A46B4u;
label_5a46b4:
    // 0x5a46b4: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x5a46b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x5a46b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a46b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a46bc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5a46bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5a46c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a46c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a46c4: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x5a46c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x5a46c8: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x5a46c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5a46cc: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5A46CCu;
    SET_GPR_U32(ctx, 31, 0x5A46D4u);
    ctx->pc = 0x5A46D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A46CCu;
    // 0x5a46d0: 0x2429025  or          $s2, $s2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5A46CCu, 0x5A46D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A46D4u;
label_5a46d4:
    // 0x5a46d4: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x5a46d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x5a46d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a46d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a46dc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5a46dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5a46e0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5a46e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a46e4: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x5a46e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x5a46e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a46e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a46ec: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5A46ECu;
    SET_GPR_U32(ctx, 31, 0x5A46F4u);
    ctx->pc = 0x5A46F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A46ECu;
    // 0x5a46f0: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5A46ECu, 0x5A46F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A46F4u;
label_5a46f4:
    // 0x5a46f4: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x5a46f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x5a46f8: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x5a46f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x5a46fc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5a46fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5a4700: 0x2338821  addu        $s1, $s1, $s3
    ctx->pc = 0x5a4700u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x5a4704: 0xd18821  addu        $s1, $a2, $s1
    ctx->pc = 0x5a4704u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x5a4708: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5a4708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5a470c: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x5a470cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5a4710: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5A4710u;
    {
        const bool branch_taken_0x5a4710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4710u;
        // 0x5a4714: 0x3050007f  andi        $s0, $v0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4710) {
            ctx->pc = 0x5A4730u;
            goto label_5a4730;
        }
    }
    ctx->pc = 0x5A4718u;
label_5a4718:
    // 0x5a4718: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5a4718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a471c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5A471Cu;
    {
        const bool branch_taken_0x5a471c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A471Cu;
        // 0x5a4720: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a471c) {
            ctx->pc = 0x5A4730u;
            goto label_5a4730;
        }
    }
    ctx->pc = 0x5A4724u;
label_5a4724:
    // 0x5a4724: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5a4724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a4728: 0x24b50001  addiu       $s5, $a1, 0x1
    ctx->pc = 0x5a4728u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x5a472c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x5a472cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_5a4730:
    // 0x5a4730: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x5a4730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a4734: 0x1080ffac  beqz        $a0, . + 4 + (-0x54 << 2)
    ctx->pc = 0x5A4734u;
    {
        const bool branch_taken_0x5a4734 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4734u;
        // 0x5a4738: 0x32a500ff  andi        $a1, $s5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4734) {
            ctx->pc = 0x5A45E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a45e8;
        }
    }
    ctx->pc = 0x5A473Cu;
    // 0x5a473c: 0x16c00019  bnez        $s6, . + 4 + (0x19 << 2)
    ctx->pc = 0x5A473Cu;
    {
        const bool branch_taken_0x5a473c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a473c) {
            ctx->pc = 0x5A47A4u;
            goto label_5a47a4;
        }
    }
    ctx->pc = 0x5A4744u;
label_5a4744:
    // 0x5a4744: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x5a4744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5a4748: 0x26851a9f  addiu       $a1, $s4, 0x1A9F
    ctx->pc = 0x5a4748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 6815));
    // 0x5a474c: 0x26831a70  addiu       $v1, $s4, 0x1A70
    ctx->pc = 0x5a474cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 6768));
    // 0x5a4750: 0x240600d0  addiu       $a2, $zero, 0xD0
    ctx->pc = 0x5a4750u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x5a4754: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5a4754u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5a4758: 0xafa50048  sw          $a1, 0x48($sp)
    ctx->pc = 0x5a4758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 5));
    // 0x5a475c: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x5a475cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x5a4760: 0x26841a71  addiu       $a0, $s4, 0x1A71
    ctx->pc = 0x5a4760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 6769));
    // 0x5a4764: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5a4764u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5a4768: 0x26851a72  addiu       $a1, $s4, 0x1A72
    ctx->pc = 0x5a4768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 6770));
    // 0x5a476c: 0xafa3002c  sw          $v1, 0x2C($sp)
    ctx->pc = 0x5a476cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
    // 0x5a4770: 0x26861a73  addiu       $a2, $s4, 0x1A73
    ctx->pc = 0x5a4770u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 6771));
    // 0x5a4774: 0x26821a9c  addiu       $v0, $s4, 0x1A9C
    ctx->pc = 0x5a4774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 6812));
    // 0x5a4778: 0x26831a9d  addiu       $v1, $s4, 0x1A9D
    ctx->pc = 0x5a4778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 6813));
    // 0x5a477c: 0x26941a9e  addiu       $s4, $s4, 0x1A9E
    ctx->pc = 0x5a477cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 6814));
    // 0x5a4780: 0x241e00d0  addiu       $fp, $zero, 0xD0
    ctx->pc = 0x5a4780u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x5a4784: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x5a4784u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4788: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x5a4788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x5a478c: 0xafa50034  sw          $a1, 0x34($sp)
    ctx->pc = 0x5a478cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 5));
    // 0x5a4790: 0xafa60038  sw          $a2, 0x38($sp)
    ctx->pc = 0x5a4790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 6));
    // 0x5a4794: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x5a4794u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x5a4798: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x5a4798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x5a479c: 0x10000135  b           . + 4 + (0x135 << 2)
    ctx->pc = 0x5A479Cu;
    {
        const bool branch_taken_0x5a479c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A47A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A479Cu;
        // 0x5a47a0: 0xafb40044  sw          $s4, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a479c) {
            ctx->pc = 0x5A4C74u;
            goto label_5a4c74;
        }
    }
    ctx->pc = 0x5A47A4u;
label_5a47a4:
    // 0x5a47a4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5A47A4u;
    SET_GPR_U32(ctx, 31, 0x5A47ACu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5A47A4u, 0x5A47ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A47ACu;
label_5a47ac:
    // 0x5a47ac: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A47ACu;
    {
        const bool branch_taken_0x5a47ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A47B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A47ACu;
        // 0x5a47b0: 0x2603ffff  addiu       $v1, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a47ac) {
            ctx->pc = 0x5A47C4u;
            goto label_5a47c4;
        }
    }
    ctx->pc = 0x5A47B4u;
    // 0x5a47b4: 0xc1bae0c  jal         func_6EB830
    ctx->pc = 0x5A47B4u;
    SET_GPR_U32(ctx, 31, 0x5A47BCu);
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x5A47B4u, 0x5A47BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A47BCu;
label_5a47bc:
    // 0x5a47bc: 0x104000b8  beqz        $v0, . + 4 + (0xB8 << 2)
    ctx->pc = 0x5A47BCu;
    {
        const bool branch_taken_0x5a47bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A47C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A47BCu;
        // 0x5a47c0: 0x2603ffff  addiu       $v1, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a47bc) {
            ctx->pc = 0x5A4AA0u;
            goto label_5a4aa0;
        }
    }
    ctx->pc = 0x5A47C4u;
label_5a47c4:
    // 0x5a47c4: 0x2c620067  sltiu       $v0, $v1, 0x67
    ctx->pc = 0x5a47c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)103) ? 1 : 0);
    // 0x5a47c8: 0x10400082  beqz        $v0, . + 4 + (0x82 << 2)
    ctx->pc = 0x5A47C8u;
    {
        const bool branch_taken_0x5a47c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A47CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A47C8u;
        // 0x5a47cc: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a47c8) {
            ctx->pc = 0x5A49D4u;
            goto label_5a49d4;
        }
    }
    ctx->pc = 0x5A47D0u;
    // 0x5a47d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5a47d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5a47d4: 0x24429b70  addiu       $v0, $v0, -0x6490
    ctx->pc = 0x5a47d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941552));
    // 0x5a47d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5a47d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5a47dc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5a47dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5a47e0: 0x800008  jr          $a0
    ctx->pc = 0x5A47E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5A47E8u: goto label_5a47e8;
            case 0x5A47FCu: goto label_5a47fc;
            case 0x5A4810u: goto label_5a4810;
            case 0x5A481Cu: goto label_5a481c;
            case 0x5A4830u: goto label_5a4830;
            case 0x5A4844u: goto label_5a4844;
            case 0x5A4850u: goto label_5a4850;
            case 0x5A4864u: goto label_5a4864;
            case 0x5A4870u: goto label_5a4870;
            case 0x5A488Cu: goto label_5a488c;
            case 0x5A48D8u: goto label_5a48d8;
            case 0x5A492Cu: goto label_5a492c;
            case 0x5A4980u: goto label_5a4980;
            case 0x5A49A4u: goto label_5a49a4;
            case 0x5A49D4u: goto label_5a49d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A47E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5A47E8u;
label_5a47e8:
    // 0x5a47e8: 0x2405003c  addiu       $a1, $zero, 0x3C
    ctx->pc = 0x5a47e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x5a47ec: 0x241e003c  addiu       $fp, $zero, 0x3C
    ctx->pc = 0x5a47ecu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x5a47f0: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x5a47f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x5a47f4: 0x1000011f  b           . + 4 + (0x11F << 2)
    ctx->pc = 0x5A47F4u;
    {
        const bool branch_taken_0x5a47f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A47F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A47F4u;
        // 0x5a47f8: 0x24170096  addiu       $s7, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a47f4) {
            ctx->pc = 0x5A4C74u;
            goto label_5a4c74;
        }
    }
    ctx->pc = 0x5A47FCu;
label_5a47fc:
    // 0x5a47fc: 0x240600d0  addiu       $a2, $zero, 0xD0
    ctx->pc = 0x5a47fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x5a4800: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x5a4800u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4804: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x5a4804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x5a4808: 0x1000011a  b           . + 4 + (0x11A << 2)
    ctx->pc = 0x5A4808u;
    {
        const bool branch_taken_0x5a4808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A480Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4808u;
        // 0x5a480c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4808) {
            ctx->pc = 0x5A4C74u;
            goto label_5a4c74;
        }
    }
    ctx->pc = 0x5A4810u;
label_5a4810:
    // 0x5a4810: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5a4810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5a4814: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x5A4814u;
    {
        const bool branch_taken_0x5a4814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4814u;
        // 0x5a4818: 0x241e00e6  addiu       $fp, $zero, 0xE6 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 230));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4814) {
            ctx->pc = 0x5A4954u;
            goto label_5a4954;
        }
    }
    ctx->pc = 0x5A481Cu;
label_5a481c:
    // 0x5a481c: 0x2403008b  addiu       $v1, $zero, 0x8B
    ctx->pc = 0x5a481cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x5a4820: 0x241e001c  addiu       $fp, $zero, 0x1C
    ctx->pc = 0x5a4820u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x5a4824: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x5a4824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x5a4828: 0x10000112  b           . + 4 + (0x112 << 2)
    ctx->pc = 0x5A4828u;
    {
        const bool branch_taken_0x5a4828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A482Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4828u;
        // 0x5a482c: 0x24170062  addiu       $s7, $zero, 0x62 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4828) {
            ctx->pc = 0x5A4C74u;
            goto label_5a4c74;
        }
    }
    ctx->pc = 0x5A4830u;
label_5a4830:
    // 0x5a4830: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x5a4830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5a4834: 0x241e000a  addiu       $fp, $zero, 0xA
    ctx->pc = 0x5a4834u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5a4838: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x5a4838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x5a483c: 0x1000010d  b           . + 4 + (0x10D << 2)
    ctx->pc = 0x5A483Cu;
    {
        const bool branch_taken_0x5a483c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A483Cu;
        // 0x5a4840: 0x24170064  addiu       $s7, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a483c) {
            ctx->pc = 0x5A4C74u;
            goto label_5a4c74;
        }
    }
    ctx->pc = 0x5A4844u;
label_5a4844:
    // 0x5a4844: 0x2405005a  addiu       $a1, $zero, 0x5A
    ctx->pc = 0x5a4844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x5a4848: 0x100000e3  b           . + 4 + (0xE3 << 2)
    ctx->pc = 0x5A4848u;
    {
        const bool branch_taken_0x5a4848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A484Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4848u;
        // 0x5a484c: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4848) {
            ctx->pc = 0x5A4BD8u;
            goto label_5a4bd8;
        }
    }
    ctx->pc = 0x5A4850u;
label_5a4850:
    // 0x5a4850: 0x240600c8  addiu       $a2, $zero, 0xC8
    ctx->pc = 0x5a4850u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x5a4854: 0x241e0078  addiu       $fp, $zero, 0x78
    ctx->pc = 0x5a4854u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x5a4858: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x5a4858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x5a485c: 0x10000105  b           . + 4 + (0x105 << 2)
    ctx->pc = 0x5A485Cu;
    {
        const bool branch_taken_0x5a485c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A485Cu;
        // 0x5a4860: 0x2417000f  addiu       $s7, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a485c) {
            ctx->pc = 0x5A4C74u;
            goto label_5a4c74;
        }
    }
    ctx->pc = 0x5A4864u;
label_5a4864:
    // 0x5a4864: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5a4864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5a4868: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x5A4868u;
    {
        const bool branch_taken_0x5a4868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A486Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4868u;
        // 0x5a486c: 0x241e00ff  addiu       $fp, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4868) {
            ctx->pc = 0x5A4990u;
            goto label_5a4990;
        }
    }
    ctx->pc = 0x5A4870u;
label_5a4870:
    // 0x5a4870: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x5a4870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x5a4874: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5a4874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a4878: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x5a4878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x5a487c: 0x241e00fa  addiu       $fp, $zero, 0xFA
    ctx->pc = 0x5a487cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x5a4880: 0x24170032  addiu       $s7, $zero, 0x32
    ctx->pc = 0x5a4880u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x5a4884: 0x100000fb  b           . + 4 + (0xFB << 2)
    ctx->pc = 0x5A4884u;
    {
        const bool branch_taken_0x5a4884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4884u;
        // 0x5a4888: 0xafa40018  sw          $a0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4884) {
            ctx->pc = 0x5A4C74u;
            goto label_5a4c74;
        }
    }
    ctx->pc = 0x5A488Cu;
label_5a488c:
    // 0x5a488c: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x5a488cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x5a4890: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A4890u;
    {
        const bool branch_taken_0x5a4890 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4890u;
        // 0x5a4894: 0x24060082  addiu       $a2, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4890) {
            ctx->pc = 0x5A48A8u;
            goto label_5a48a8;
        }
    }
    ctx->pc = 0x5A4898u;
    // 0x5a4898: 0x241e009b  addiu       $fp, $zero, 0x9B
    ctx->pc = 0x5a4898u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
    // 0x5a489c: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x5a489cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x5a48a0: 0x100000f4  b           . + 4 + (0xF4 << 2)
    ctx->pc = 0x5A48A0u;
    {
        const bool branch_taken_0x5a48a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A48A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A48A0u;
        // 0x5a48a4: 0x241700ff  addiu       $s7, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a48a0) {
            ctx->pc = 0x5A4C74u;
            goto label_5a4c74;
        }
    }
    ctx->pc = 0x5A48A8u;
label_5a48a8:
    // 0x5a48a8: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A48A8u;
    {
        const bool branch_taken_0x5a48a8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A48ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A48A8u;
        // 0x5a48ac: 0x240200c0  addiu       $v0, $zero, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a48a8) {
            ctx->pc = 0x5A48C0u;
            goto label_5a48c0;
        }
    }
    ctx->pc = 0x5A48B0u;
    // 0x5a48b0: 0x241e00c0  addiu       $fp, $zero, 0xC0
    ctx->pc = 0x5a48b0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x5a48b4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x5a48b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x5a48b8: 0x100000ee  b           . + 4 + (0xEE << 2)
    ctx->pc = 0x5A48B8u;
    {
        const bool branch_taken_0x5a48b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A48BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A48B8u;
        // 0x5a48bc: 0x241700c0  addiu       $s7, $zero, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a48b8) {
            ctx->pc = 0x5A4C74u;
            goto label_5a4c74;
        }
    }
    ctx->pc = 0x5A48C0u;
label_5a48c0:
    // 0x5a48c0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x5a48c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a48c4: 0x146000be  bnez        $v1, . + 4 + (0xBE << 2)
    ctx->pc = 0x5A48C4u;
    {
        const bool branch_taken_0x5a48c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A48C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A48C4u;
        // 0x5a48c8: 0x240400d0  addiu       $a0, $zero, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a48c4) {
            ctx->pc = 0x5A4BC0u;
            goto label_5a4bc0;
        }
    }
    ctx->pc = 0x5A48CCu;
    // 0x5a48cc: 0x240500f0  addiu       $a1, $zero, 0xF0
    ctx->pc = 0x5a48ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x5a48d0: 0x100000c1  b           . + 4 + (0xC1 << 2)
    ctx->pc = 0x5A48D0u;
    {
        const bool branch_taken_0x5a48d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A48D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A48D0u;
        // 0x5a48d4: 0x241e0080  addiu       $fp, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a48d0) {
            ctx->pc = 0x5A4BD8u;
            goto label_5a4bd8;
        }
    }
    ctx->pc = 0x5A48D8u;
label_5a48d8:
    // 0x5a48d8: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x5a48d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5a48dc: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x5a48dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5a48e0: 0xc28818  mult        $s1, $a2, $v0
    ctx->pc = 0x5a48e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x5a48e4: 0x26240028  addiu       $a0, $s1, 0x28
    ctx->pc = 0x5a48e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    // 0x5a48e8: 0xc131d0e  jal         func_4C7438
    ctx->pc = 0x5A48E8u;
    SET_GPR_U32(ctx, 31, 0x5A48F0u);
    ctx->pc = 0x5A48ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A48E8u;
    // 0x5a48ec: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C7438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C7438u, 0x5A48E8u, 0x5A48F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A48F0u;
label_5a48f0:
    // 0x5a48f0: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x5A48F0u;
    {
        const bool branch_taken_0x5a48f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A48F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A48F0u;
        // 0x5a48f4: 0x24020082  addiu       $v0, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a48f0) {
            ctx->pc = 0x5A498Cu;
            goto label_5a498c;
        }
    }
    ctx->pc = 0x5A48F8u;
    // 0x5a48f8: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x5a48f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x5a48fc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x5a48fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5a4900: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x5a4900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x5a4904: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x5a4904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x5a4908: 0x90430029  lbu         $v1, 0x29($v0)
    ctx->pc = 0x5a4908u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 41)));
    // 0x5a490c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A490Cu;
    {
        const bool branch_taken_0x5a490c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A490Cu;
        // 0x5a4910: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a490c) {
            ctx->pc = 0x5A4920u;
            goto label_5a4920;
        }
    }
    ctx->pc = 0x5A4914u;
    // 0x5a4914: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x5a4914u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x5a4918: 0x100000d6  b           . + 4 + (0xD6 << 2)
    ctx->pc = 0x5A4918u;
    {
        const bool branch_taken_0x5a4918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A491Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4918u;
        // 0x5a491c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4918) {
            ctx->pc = 0x5A4C74u;
            goto label_5a4c74;
        }
    }
    ctx->pc = 0x5A4920u;
label_5a4920:
    // 0x5a4920: 0x240400f0  addiu       $a0, $zero, 0xF0
    ctx->pc = 0x5a4920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x5a4924: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x5A4924u;
    {
        const bool branch_taken_0x5a4924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4924u;
        // 0x5a4928: 0x241e0080  addiu       $fp, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4924) {
            ctx->pc = 0x5A4BC4u;
            goto label_5a4bc4;
        }
    }
    ctx->pc = 0x5A492Cu;
label_5a492c:
    // 0x5a492c: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A492Cu;
    {
        const bool branch_taken_0x5a492c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A492Cu;
        // 0x5a4930: 0x240500c0  addiu       $a1, $zero, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a492c) {
            ctx->pc = 0x5A4944u;
            goto label_5a4944;
        }
    }
    ctx->pc = 0x5A4934u;
    // 0x5a4934: 0x241e00c0  addiu       $fp, $zero, 0xC0
    ctx->pc = 0x5a4934u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x5a4938: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x5a4938u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x5a493c: 0x100000cd  b           . + 4 + (0xCD << 2)
    ctx->pc = 0x5A493Cu;
    {
        const bool branch_taken_0x5a493c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A493Cu;
        // 0x5a4940: 0x241700c0  addiu       $s7, $zero, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a493c) {
            ctx->pc = 0x5A4C74u;
            goto label_5a4c74;
        }
    }
    ctx->pc = 0x5A4944u;
label_5a4944:
    // 0x5a4944: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x5a4944u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a4948: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A4948u;
    {
        const bool branch_taken_0x5a4948 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4948u;
        // 0x5a494c: 0x240200d0  addiu       $v0, $zero, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4948) {
            ctx->pc = 0x5A4960u;
            goto label_5a4960;
        }
    }
    ctx->pc = 0x5A4950u;
    // 0x5a4950: 0x241e00d0  addiu       $fp, $zero, 0xD0
    ctx->pc = 0x5a4950u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
label_5a4954:
    // 0x5a4954: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x5a4954u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x5a4958: 0x100000c6  b           . + 4 + (0xC6 << 2)
    ctx->pc = 0x5A4958u;
    {
        const bool branch_taken_0x5a4958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A495Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4958u;
        // 0x5a495c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4958) {
            ctx->pc = 0x5A4C74u;
            goto label_5a4c74;
        }
    }
    ctx->pc = 0x5A4960u;
label_5a4960:
    // 0x5a4960: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x5a4960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x5a4964: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A4964u;
    {
        const bool branch_taken_0x5a4964 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4964u;
        // 0x5a4968: 0x240400f0  addiu       $a0, $zero, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4964) {
            ctx->pc = 0x5A4974u;
            goto label_5a4974;
        }
    }
    ctx->pc = 0x5A496Cu;
    // 0x5a496c: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x5A496Cu;
    {
        const bool branch_taken_0x5a496c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A496Cu;
        // 0x5a4970: 0x241e0080  addiu       $fp, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a496c) {
            ctx->pc = 0x5A4BC4u;
            goto label_5a4bc4;
        }
    }
    ctx->pc = 0x5A4974u;
label_5a4974:
    // 0x5a4974: 0x240500d0  addiu       $a1, $zero, 0xD0
    ctx->pc = 0x5a4974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x5a4978: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x5A4978u;
    {
        const bool branch_taken_0x5a4978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A497Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4978u;
        // 0x5a497c: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4978) {
            ctx->pc = 0x5A4BD8u;
            goto label_5a4bd8;
        }
    }
    ctx->pc = 0x5A4980u;
label_5a4980:
    // 0x5a4980: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x5a4980u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x5a4984: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A4984u;
    {
        const bool branch_taken_0x5a4984 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4984u;
        // 0x5a4988: 0x24020082  addiu       $v0, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4984) {
            ctx->pc = 0x5A499Cu;
            goto label_5a499c;
        }
    }
    ctx->pc = 0x5A498Cu;
label_5a498c:
    // 0x5a498c: 0x241e009b  addiu       $fp, $zero, 0x9B
    ctx->pc = 0x5a498cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
label_5a4990:
    // 0x5a4990: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x5a4990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x5a4994: 0x100000b7  b           . + 4 + (0xB7 << 2)
    ctx->pc = 0x5A4994u;
    {
        const bool branch_taken_0x5a4994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4994u;
        // 0x5a4998: 0x241700ff  addiu       $s7, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4994) {
            ctx->pc = 0x5A4C74u;
            goto label_5a4c74;
        }
    }
    ctx->pc = 0x5A499Cu;
label_5a499c:
    // 0x5a499c: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x5A499Cu;
    {
        const bool branch_taken_0x5a499c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A49A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A499Cu;
        // 0x5a49a0: 0x240300d0  addiu       $v1, $zero, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a499c) {
            ctx->pc = 0x5A4C40u;
            goto label_5a4c40;
        }
    }
    ctx->pc = 0x5A49A4u;
label_5a49a4:
    // 0x5a49a4: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x5a49a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x5a49a8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A49A8u;
    {
        const bool branch_taken_0x5a49a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A49ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A49A8u;
        // 0x5a49ac: 0x24050082  addiu       $a1, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a49a8) {
            ctx->pc = 0x5A49C0u;
            goto label_5a49c0;
        }
    }
    ctx->pc = 0x5A49B0u;
    // 0x5a49b0: 0x241e009b  addiu       $fp, $zero, 0x9B
    ctx->pc = 0x5a49b0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
    // 0x5a49b4: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x5a49b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x5a49b8: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x5A49B8u;
    {
        const bool branch_taken_0x5a49b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A49BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A49B8u;
        // 0x5a49bc: 0x241700ff  addiu       $s7, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a49b8) {
            ctx->pc = 0x5A4C74u;
            goto label_5a4c74;
        }
    }
    ctx->pc = 0x5A49C0u;
label_5a49c0:
    // 0x5a49c0: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x5a49c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x5a49c4: 0x241e00c0  addiu       $fp, $zero, 0xC0
    ctx->pc = 0x5a49c4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x5a49c8: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x5a49c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x5a49cc: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x5A49CCu;
    {
        const bool branch_taken_0x5a49cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A49D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A49CCu;
        // 0x5a49d0: 0x241700c0  addiu       $s7, $zero, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a49cc) {
            ctx->pc = 0x5A4C74u;
            goto label_5a4c74;
        }
    }
    ctx->pc = 0x5A49D4u;
label_5a49d4:
    // 0x5a49d4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5a49d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a49d8: 0x9043000e  lbu         $v1, 0xE($v0)
    ctx->pc = 0x5a49d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x5a49dc: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x5a49dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a49e0: 0x2463fffb  addiu       $v1, $v1, -0x5
    ctx->pc = 0x5a49e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x5a49e4: 0x2c62000e  sltiu       $v0, $v1, 0xE
    ctx->pc = 0x5a49e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x5a49e8: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x5A49E8u;
    {
        const bool branch_taken_0x5a49e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A49ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A49E8u;
        // 0x5a49ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a49e8) {
            ctx->pc = 0x5A4A5Cu;
            goto label_5a4a5c;
        }
    }
    ctx->pc = 0x5A49F0u;
    // 0x5a49f0: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5a49f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5a49f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5a49f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5a49f8: 0x24429d10  addiu       $v0, $v0, -0x62F0
    ctx->pc = 0x5a49f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941968));
    // 0x5a49fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5a49fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5a4a00: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5a4a00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5a4a04: 0x800008  jr          $a0
    ctx->pc = 0x5A4A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5A4A0Cu: goto label_5a4a0c;
            case 0x5A4A20u: goto label_5a4a20;
            case 0x5A4A34u: goto label_5a4a34;
            case 0x5A4A48u: goto label_5a4a48;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A4A04u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5A4A0Cu;
label_5a4a0c:
    // 0x5a4a0c: 0x240300fa  addiu       $v1, $zero, 0xFA
    ctx->pc = 0x5a4a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x5a4a10: 0x241e00fa  addiu       $fp, $zero, 0xFA
    ctx->pc = 0x5a4a10u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x5a4a14: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x5a4a14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x5a4a18: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x5A4A18u;
    {
        const bool branch_taken_0x5a4a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4A18u;
        // 0x5a4a1c: 0x241700fa  addiu       $s7, $zero, 0xFA (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4a18) {
            ctx->pc = 0x5A4A58u;
            goto label_5a4a58;
        }
    }
    ctx->pc = 0x5A4A20u;
label_5a4a20:
    // 0x5a4a20: 0x240400c8  addiu       $a0, $zero, 0xC8
    ctx->pc = 0x5a4a20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x5a4a24: 0x241e00aa  addiu       $fp, $zero, 0xAA
    ctx->pc = 0x5a4a24u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
    // 0x5a4a28: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x5a4a28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x5a4a2c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5A4A2Cu;
    {
        const bool branch_taken_0x5a4a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4A2Cu;
        // 0x5a4a30: 0x24170064  addiu       $s7, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4a2c) {
            ctx->pc = 0x5A4A58u;
            goto label_5a4a58;
        }
    }
    ctx->pc = 0x5A4A34u;
label_5a4a34:
    // 0x5a4a34: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x5a4a34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5a4a38: 0x241e00ff  addiu       $fp, $zero, 0xFF
    ctx->pc = 0x5a4a38u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5a4a3c: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x5a4a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x5a4a40: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5A4A40u;
    {
        const bool branch_taken_0x5a4a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4A40u;
        // 0x5a4a44: 0x2417007d  addiu       $s7, $zero, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4a40) {
            ctx->pc = 0x5A4A58u;
            goto label_5a4a58;
        }
    }
    ctx->pc = 0x5A4A48u;
label_5a4a48:
    // 0x5a4a48: 0x240200a0  addiu       $v0, $zero, 0xA0
    ctx->pc = 0x5a4a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x5a4a4c: 0x241e00a0  addiu       $fp, $zero, 0xA0
    ctx->pc = 0x5a4a4cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x5a4a50: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x5a4a50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x5a4a54: 0x241700a0  addiu       $s7, $zero, 0xA0
    ctx->pc = 0x5a4a54u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
label_5a4a58:
    // 0x5a4a58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a4a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5a4a5c:
    // 0x5a4a5c: 0x10800085  beqz        $a0, . + 4 + (0x85 << 2)
    ctx->pc = 0x5A4A5Cu;
    {
        const bool branch_taken_0x5a4a5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a4a5c) {
            ctx->pc = 0x5A4C74u;
            goto label_5a4c74;
        }
    }
    ctx->pc = 0x5A4A64u;
    // 0x5a4a64: 0x8ec201e0  lw          $v0, 0x1E0($s6)
    ctx->pc = 0x5a4a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 480)));
    // 0x5a4a68: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x5a4a68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5a4a6c: 0x2c83002a  sltiu       $v1, $a0, 0x2A
    ctx->pc = 0x5a4a6cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)42) ? 1 : 0);
    // 0x5a4a70: 0x10600080  beqz        $v1, . + 4 + (0x80 << 2)
    ctx->pc = 0x5A4A70u;
    {
        const bool branch_taken_0x5a4a70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4A70u;
        // 0x5a4a74: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4a70) {
            ctx->pc = 0x5A4C74u;
            goto label_5a4c74;
        }
    }
    ctx->pc = 0x5A4A78u;
    // 0x5a4a78: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x5a4a78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5a4a7c: 0x24429d50  addiu       $v0, $v0, -0x62B0
    ctx->pc = 0x5a4a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942032));
    // 0x5a4a80: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5a4a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5a4a84: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5a4a84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5a4a88: 0x800008  jr          $a0
    ctx->pc = 0x5A4A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5A4A90u: goto label_5a4a90;
            case 0x5A4AB4u: goto label_5a4ab4;
            case 0x5A4BFCu: goto label_5a4bfc;
            case 0x5A4C14u: goto label_5a4c14;
            case 0x5A4C74u: goto label_5a4c74;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A4A88u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5A4A90u;
label_5a4a90:
    // 0x5a4a90: 0x92c201fc  lbu         $v0, 0x1FC($s6)
    ctx->pc = 0x5a4a90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 508)));
    // 0x5a4a94: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x5a4a94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5a4a98: 0x14430073  bne         $v0, $v1, . + 4 + (0x73 << 2)
    ctx->pc = 0x5A4A98u;
    {
        const bool branch_taken_0x5a4a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5A4A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4A98u;
        // 0x5a4a9c: 0x240500a0  addiu       $a1, $zero, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4a98) {
            ctx->pc = 0x5A4C68u;
            goto label_5a4c68;
        }
    }
    ctx->pc = 0x5A4AA0u;
label_5a4aa0:
    // 0x5a4aa0: 0x240400fa  addiu       $a0, $zero, 0xFA
    ctx->pc = 0x5a4aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x5a4aa4: 0x241e00fa  addiu       $fp, $zero, 0xFA
    ctx->pc = 0x5a4aa4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x5a4aa8: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x5a4aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x5a4aac: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x5A4AACu;
    {
        const bool branch_taken_0x5a4aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4AACu;
        // 0x5a4ab0: 0x241700fa  addiu       $s7, $zero, 0xFA (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4aac) {
            ctx->pc = 0x5A4C74u;
            goto label_5a4c74;
        }
    }
    ctx->pc = 0x5A4AB4u;
label_5a4ab4:
    // 0x5a4ab4: 0x92c201fc  lbu         $v0, 0x1FC($s6)
    ctx->pc = 0x5a4ab4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 508)));
    // 0x5a4ab8: 0x240600a0  addiu       $a2, $zero, 0xA0
    ctx->pc = 0x5a4ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x5a4abc: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x5a4abcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x5a4ac0: 0x241e00a0  addiu       $fp, $zero, 0xA0
    ctx->pc = 0x5a4ac0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x5a4ac4: 0x241700a0  addiu       $s7, $zero, 0xA0
    ctx->pc = 0x5a4ac4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x5a4ac8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x5a4ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5a4acc: 0x92c30000  lbu         $v1, 0x0($s6)
    ctx->pc = 0x5a4accu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x5a4ad0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5a4ad0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4ad4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A4AD4u;
    {
        const bool branch_taken_0x5a4ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5A4AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4AD4u;
        // 0x5a4ad8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4ad4) {
            ctx->pc = 0x5A4AE8u;
            goto label_5a4ae8;
        }
    }
    ctx->pc = 0x5A4ADCu;
    // 0x5a4adc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5A4ADCu;
    {
        const bool branch_taken_0x5a4adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4ADCu;
        // 0x5a4ae0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4adc) {
            ctx->pc = 0x5A4B10u;
            goto label_5a4b10;
        }
    }
    ctx->pc = 0x5A4AE4u;
    // 0x5a4ae4: 0x0  nop
    ctx->pc = 0x5a4ae4u;
    // NOP
label_5a4ae8:
    // 0x5a4ae8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5a4ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5a4aec:
    // 0x5a4aec: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5a4aecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5a4af0: 0x2e230005  sltiu       $v1, $s1, 0x5
    ctx->pc = 0x5a4af0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5a4af4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5A4AF4u;
    {
        const bool branch_taken_0x5a4af4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4AF4u;
        // 0x5a4af8: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4af4) {
            ctx->pc = 0x5A4B10u;
            goto label_5a4b10;
        }
    }
    ctx->pc = 0x5A4AFCu;
    // 0x5a4afc: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x5a4afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x5a4b00: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5a4b00u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5a4b04: 0x1483fff9  bne         $a0, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5A4B04u;
    {
        const bool branch_taken_0x5a4b04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x5A4B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4B04u;
        // 0x5a4b08: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4b04) {
            ctx->pc = 0x5A4AECu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a4aec;
        }
    }
    ctx->pc = 0x5A4B0Cu;
    // 0x5a4b0c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5a4b0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5a4b10:
    // 0x5a4b10: 0x2ca20005  sltiu       $v0, $a1, 0x5
    ctx->pc = 0x5a4b10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5a4b14: 0x10400057  beqz        $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x5A4B14u;
    {
        const bool branch_taken_0x5a4b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4B14u;
        // 0x5a4b18: 0x59880  sll         $s3, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4b14) {
            ctx->pc = 0x5A4C74u;
            goto label_5a4c74;
        }
    }
    ctx->pc = 0x5A4B1Cu;
    // 0x5a4b1c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5a4b1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4b20: 0x24140028  addiu       $s4, $zero, 0x28
    ctx->pc = 0x5a4b20u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5a4b24: 0x24150004  addiu       $s5, $zero, 0x4
    ctx->pc = 0x5a4b24u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5a4b28: 0x119080  sll         $s2, $s1, 2
    ctx->pc = 0x5a4b28u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x5a4b2c: 0x0  nop
    ctx->pc = 0x5a4b2cu;
    // NOP
label_5a4b30:
    // 0x5a4b30: 0x2d28021  addu        $s0, $s6, $s2
    ctx->pc = 0x5a4b30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x5a4b34: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x5a4b34u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5a4b38: 0x942018  mult        $a0, $a0, $s4
    ctx->pc = 0x5a4b38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5a4b3c: 0x24840028  addiu       $a0, $a0, 0x28
    ctx->pc = 0x5a4b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    // 0x5a4b40: 0xc18194c  jal         func_606530
    ctx->pc = 0x5A4B40u;
    SET_GPR_U32(ctx, 31, 0x5A4B48u);
    ctx->pc = 0x5A4B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A4B40u;
    // 0x5a4b44: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606530u, 0x5A4B40u, 0x5A4B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A4B48u;
label_5a4b48:
    // 0x5a4b48: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x5a4b48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5a4b4c: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x5a4b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x5a4b50: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x5a4b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5a4b54: 0x14430023  bne         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x5A4B54u;
    {
        const bool branch_taken_0x5a4b54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5A4B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4B54u;
        // 0x5a4b58: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4b54) {
            ctx->pc = 0x5A4BE4u;
            goto label_5a4be4;
        }
    }
    ctx->pc = 0x5A4B5Cu;
    // 0x5a4b5c: 0x26c30001  addiu       $v1, $s6, 0x1
    ctx->pc = 0x5a4b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x5a4b60: 0x721021  addu        $v0, $v1, $s2
    ctx->pc = 0x5a4b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x5a4b64: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x5a4b64u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5a4b68: 0x10800042  beqz        $a0, . + 4 + (0x42 << 2)
    ctx->pc = 0x5A4B68u;
    {
        const bool branch_taken_0x5a4b68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4B68u;
        // 0x5a4b6c: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4b68) {
            ctx->pc = 0x5A4C74u;
            goto label_5a4c74;
        }
    }
    ctx->pc = 0x5A4B70u;
    // 0x5a4b70: 0x92c201fc  lbu         $v0, 0x1FC($s6)
    ctx->pc = 0x5a4b70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 508)));
    // 0x5a4b74: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A4B74u;
    {
        const bool branch_taken_0x5a4b74 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5A4B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4B74u;
        // 0x5a4b78: 0x731821  addu        $v1, $v1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4b74) {
            ctx->pc = 0x5A4B8Cu;
            goto label_5a4b8c;
        }
    }
    ctx->pc = 0x5A4B7Cu;
    // 0x5a4b7c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x5a4b7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5a4b80: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x5a4b80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5a4b84: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A4B84u;
    {
        const bool branch_taken_0x5a4b84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A4B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4B84u;
        // 0x5a4b88: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4b84) {
            ctx->pc = 0x5A4B98u;
            goto label_5a4b98;
        }
    }
    ctx->pc = 0x5A4B8Cu;
label_5a4b8c:
    // 0x5a4b8c: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x5a4b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x5a4b90: 0x10c0002a  beqz        $a2, . + 4 + (0x2A << 2)
    ctx->pc = 0x5A4B90u;
    {
        const bool branch_taken_0x5a4b90 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4B90u;
        // 0x5a4b94: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4b90) {
            ctx->pc = 0x5A4C3Cu;
            goto label_5a4c3c;
        }
    }
    ctx->pc = 0x5A4B98u;
label_5a4b98:
    // 0x5a4b98: 0x9046000e  lbu         $a2, 0xE($v0)
    ctx->pc = 0x5a4b98u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x5a4b9c: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x5A4B9Cu;
    {
        const bool branch_taken_0x5a4b9c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4B9Cu;
        // 0x5a4ba0: 0x28c20003  slti        $v0, $a2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4b9c) {
            ctx->pc = 0x5A4BD0u;
            goto label_5a4bd0;
        }
    }
    ctx->pc = 0x5A4BA4u;
    // 0x5a4ba4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A4BA4u;
    {
        const bool branch_taken_0x5a4ba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A4BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4BA4u;
        // 0x5a4ba8: 0x8fa3000c  lw          $v1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4ba4) {
            ctx->pc = 0x5A4BB8u;
            goto label_5a4bb8;
        }
    }
    ctx->pc = 0x5A4BACu;
    // 0x5a4bac: 0x14d50009  bne         $a2, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x5A4BACu;
    {
        const bool branch_taken_0x5a4bac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 21));
        ctx->pc = 0x5A4BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4BACu;
        // 0x5a4bb0: 0x240500d0  addiu       $a1, $zero, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4bac) {
            ctx->pc = 0x5A4BD4u;
            goto label_5a4bd4;
        }
    }
    ctx->pc = 0x5A4BB4u;
    // 0x5a4bb4: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x5a4bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_5a4bb8:
    // 0x5a4bb8: 0x14600025  bnez        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x5A4BB8u;
    {
        const bool branch_taken_0x5a4bb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A4BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4BB8u;
        // 0x5a4bbc: 0x240400d0  addiu       $a0, $zero, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4bb8) {
            ctx->pc = 0x5A4C50u;
            goto label_5a4c50;
        }
    }
    ctx->pc = 0x5A4BC0u;
label_5a4bc0:
    // 0x5a4bc0: 0x241e00d0  addiu       $fp, $zero, 0xD0
    ctx->pc = 0x5a4bc0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
label_5a4bc4:
    // 0x5a4bc4: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x5a4bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x5a4bc8: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x5A4BC8u;
    {
        const bool branch_taken_0x5a4bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4BC8u;
        // 0x5a4bcc: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4bc8) {
            ctx->pc = 0x5A4C74u;
            goto label_5a4c74;
        }
    }
    ctx->pc = 0x5A4BD0u;
label_5a4bd0:
    // 0x5a4bd0: 0x240500d0  addiu       $a1, $zero, 0xD0
    ctx->pc = 0x5a4bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
label_5a4bd4:
    // 0x5a4bd4: 0x241e00d0  addiu       $fp, $zero, 0xD0
    ctx->pc = 0x5a4bd4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
label_5a4bd8:
    // 0x5a4bd8: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x5a4bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x5a4bdc: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x5A4BDCu;
    {
        const bool branch_taken_0x5a4bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4BDCu;
        // 0x5a4be0: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4bdc) {
            ctx->pc = 0x5A4C74u;
            goto label_5a4c74;
        }
    }
    ctx->pc = 0x5A4BE4u;
label_5a4be4:
    // 0x5a4be4: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5a4be4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5a4be8: 0x2e230005  sltiu       $v1, $s1, 0x5
    ctx->pc = 0x5a4be8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5a4bec: 0x1460ffd0  bnez        $v1, . + 4 + (-0x30 << 2)
    ctx->pc = 0x5A4BECu;
    {
        const bool branch_taken_0x5a4bec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A4BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4BECu;
        // 0x5a4bf0: 0x119080  sll         $s2, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4bec) {
            ctx->pc = 0x5A4B30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a4b30;
        }
    }
    ctx->pc = 0x5A4BF4u;
    // 0x5a4bf4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x5A4BF4u;
    {
        const bool branch_taken_0x5a4bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a4bf4) {
            ctx->pc = 0x5A4C74u;
            goto label_5a4c74;
        }
    }
    ctx->pc = 0x5A4BFCu;
label_5a4bfc:
    // 0x5a4bfc: 0x14a0001d  bnez        $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x5A4BFCu;
    {
        const bool branch_taken_0x5a4bfc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A4C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4BFCu;
        // 0x5a4c00: 0x240600fa  addiu       $a2, $zero, 0xFA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4bfc) {
            ctx->pc = 0x5A4C74u;
            goto label_5a4c74;
        }
    }
    ctx->pc = 0x5A4C04u;
    // 0x5a4c04: 0x241e00fa  addiu       $fp, $zero, 0xFA
    ctx->pc = 0x5a4c04u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x5a4c08: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x5a4c08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x5a4c0c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5A4C0Cu;
    {
        const bool branch_taken_0x5a4c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4C0Cu;
        // 0x5a4c10: 0x241700fa  addiu       $s7, $zero, 0xFA (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4c0c) {
            ctx->pc = 0x5A4C74u;
            goto label_5a4c74;
        }
    }
    ctx->pc = 0x5A4C14u;
label_5a4c14:
    // 0x5a4c14: 0x28a20015  slti        $v0, $a1, 0x15
    ctx->pc = 0x5a4c14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x5a4c18: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5A4C18u;
    {
        const bool branch_taken_0x5a4c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4C18u;
        // 0x5a4c1c: 0x28a20013  slti        $v0, $a1, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)19) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4c18) {
            ctx->pc = 0x5A4C64u;
            goto label_5a4c64;
        }
    }
    ctx->pc = 0x5A4C20u;
    // 0x5a4c20: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5A4C20u;
    {
        const bool branch_taken_0x5a4c20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A4C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4C20u;
        // 0x5a4c24: 0x240500a0  addiu       $a1, $zero, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4c20) {
            ctx->pc = 0x5A4C68u;
            goto label_5a4c68;
        }
    }
    ctx->pc = 0x5A4C28u;
    // 0x5a4c28: 0x240200fa  addiu       $v0, $zero, 0xFA
    ctx->pc = 0x5a4c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x5a4c2c: 0x241e00fa  addiu       $fp, $zero, 0xFA
    ctx->pc = 0x5a4c2cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x5a4c30: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x5a4c30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x5a4c34: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x5A4C34u;
    {
        const bool branch_taken_0x5a4c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4C34u;
        // 0x5a4c38: 0x241700fa  addiu       $s7, $zero, 0xFA (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4c34) {
            ctx->pc = 0x5A4C74u;
            goto label_5a4c74;
        }
    }
    ctx->pc = 0x5A4C3Cu;
label_5a4c3c:
    // 0x5a4c3c: 0x240300f0  addiu       $v1, $zero, 0xF0
    ctx->pc = 0x5a4c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
label_5a4c40:
    // 0x5a4c40: 0x241e00d0  addiu       $fp, $zero, 0xD0
    ctx->pc = 0x5a4c40u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x5a4c44: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x5a4c44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x5a4c48: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5A4C48u;
    {
        const bool branch_taken_0x5a4c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4C48u;
        // 0x5a4c4c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4c48) {
            ctx->pc = 0x5A4C74u;
            goto label_5a4c74;
        }
    }
    ctx->pc = 0x5A4C50u;
label_5a4c50:
    // 0x5a4c50: 0x24040096  addiu       $a0, $zero, 0x96
    ctx->pc = 0x5a4c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x5a4c54: 0x241e00af  addiu       $fp, $zero, 0xAF
    ctx->pc = 0x5a4c54u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x5a4c58: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x5a4c58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x5a4c5c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5A4C5Cu;
    {
        const bool branch_taken_0x5a4c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4C5Cu;
        // 0x5a4c60: 0x241700ff  addiu       $s7, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4c5c) {
            ctx->pc = 0x5A4C74u;
            goto label_5a4c74;
        }
    }
    ctx->pc = 0x5A4C64u;
label_5a4c64:
    // 0x5a4c64: 0x240500a0  addiu       $a1, $zero, 0xA0
    ctx->pc = 0x5a4c64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
label_5a4c68:
    // 0x5a4c68: 0x241e00a0  addiu       $fp, $zero, 0xA0
    ctx->pc = 0x5a4c68u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x5a4c6c: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x5a4c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x5a4c70: 0x241700a0  addiu       $s7, $zero, 0xA0
    ctx->pc = 0x5a4c70u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
label_5a4c74:
    // 0x5a4c74: 0x12c0003b  beqz        $s6, . + 4 + (0x3B << 2)
    ctx->pc = 0x5A4C74u;
    {
        const bool branch_taken_0x5a4c74 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4C74u;
        // 0x5a4c78: 0x8fa60024  lw          $a2, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4c74) {
            ctx->pc = 0x5A4D64u;
            goto label_5a4d64;
        }
    }
    ctx->pc = 0x5A4C7Cu;
    // 0x5a4c7c: 0xc16887e  jal         func_5A21F8
    ctx->pc = 0x5A4C7Cu;
    SET_GPR_U32(ctx, 31, 0x5A4C84u);
    ctx->pc = 0x5A4C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A4C7Cu;
    // 0x5a4c80: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A21F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A21F8u, 0x5A4C7Cu, 0x5A4C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A4C84u;
label_5a4c84:
    // 0x5a4c84: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x5A4C84u;
    {
        const bool branch_taken_0x5a4c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4C84u;
        // 0x5a4c88: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4c84) {
            ctx->pc = 0x5A4D60u;
            goto label_5a4d60;
        }
    }
    ctx->pc = 0x5A4C8Cu;
    // 0x5a4c8c: 0x92c301fc  lbu         $v1, 0x1FC($s6)
    ctx->pc = 0x5a4c8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 508)));
    // 0x5a4c90: 0x92c20000  lbu         $v0, 0x0($s6)
    ctx->pc = 0x5a4c90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x5a4c94: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5a4c94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4c98: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A4C98u;
    {
        const bool branch_taken_0x5a4c98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A4C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4C98u;
        // 0x5a4c9c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4c98) {
            ctx->pc = 0x5A4CA8u;
            goto label_5a4ca8;
        }
    }
    ctx->pc = 0x5A4CA0u;
    // 0x5a4ca0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5A4CA0u;
    {
        const bool branch_taken_0x5a4ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4CA0u;
        // 0x5a4ca4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4ca0) {
            ctx->pc = 0x5A4CD0u;
            goto label_5a4cd0;
        }
    }
    ctx->pc = 0x5A4CA8u;
label_5a4ca8:
    // 0x5a4ca8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5a4ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5a4cac:
    // 0x5a4cac: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5a4cacu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5a4cb0: 0x2e230005  sltiu       $v1, $s1, 0x5
    ctx->pc = 0x5a4cb0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5a4cb4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5A4CB4u;
    {
        const bool branch_taken_0x5a4cb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4CB4u;
        // 0x5a4cb8: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4cb4) {
            ctx->pc = 0x5A4CD0u;
            goto label_5a4cd0;
        }
    }
    ctx->pc = 0x5A4CBCu;
    // 0x5a4cbc: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x5a4cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x5a4cc0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5a4cc0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5a4cc4: 0x1483fff9  bne         $a0, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5A4CC4u;
    {
        const bool branch_taken_0x5a4cc4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x5A4CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4CC4u;
        // 0x5a4cc8: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4cc4) {
            ctx->pc = 0x5A4CACu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a4cac;
        }
    }
    ctx->pc = 0x5A4CCCu;
    // 0x5a4ccc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5a4cccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5a4cd0:
    // 0x5a4cd0: 0x2ca20005  sltiu       $v0, $a1, 0x5
    ctx->pc = 0x5a4cd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5a4cd4: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x5A4CD4u;
    {
        const bool branch_taken_0x5a4cd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4CD4u;
        // 0x5a4cd8: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4cd4) {
            ctx->pc = 0x5A4D60u;
            goto label_5a4d60;
        }
    }
    ctx->pc = 0x5A4CDCu;
    // 0x5a4cdc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5a4cdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a4ce0: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x5a4ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x5a4ce4: 0x0  nop
    ctx->pc = 0x5a4ce4u;
    // NOP
label_5a4ce8:
    // 0x5a4ce8: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x5a4ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5a4cec: 0x2c41021  addu        $v0, $s6, $a0
    ctx->pc = 0x5a4cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
    // 0x5a4cf0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5a4cf0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5a4cf4: 0x14c30016  bne         $a2, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x5A4CF4u;
    {
        const bool branch_taken_0x5a4cf4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x5A4CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4CF4u;
        // 0x5a4cf8: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4cf4) {
            ctx->pc = 0x5A4D50u;
            goto label_5a4d50;
        }
    }
    ctx->pc = 0x5A4CFCu;
    // 0x5a4cfc: 0x26c30001  addiu       $v1, $s6, 0x1
    ctx->pc = 0x5a4cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x5a4d00: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x5a4d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5a4d04: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x5a4d04u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5a4d08: 0x50800016  beql        $a0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x5A4D08u;
    {
        const bool branch_taken_0x5a4d08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a4d08) {
            ctx->pc = 0x5A4D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A4D08u;
            // 0x5a4d0c: 0x8fa60024  lw          $a2, 0x24($sp) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A4D64u;
            goto label_5a4d64;
        }
    }
    ctx->pc = 0x5A4D10u;
    // 0x5a4d10: 0x92c201fc  lbu         $v0, 0x1FC($s6)
    ctx->pc = 0x5a4d10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 508)));
    // 0x5a4d14: 0x10460005  beq         $v0, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A4D14u;
    {
        const bool branch_taken_0x5a4d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x5A4D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4D14u;
        // 0x5a4d18: 0x651821  addu        $v1, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4d14) {
            ctx->pc = 0x5A4D2Cu;
            goto label_5a4d2c;
        }
    }
    ctx->pc = 0x5A4D1Cu;
    // 0x5a4d1c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x5a4d1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5a4d20: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x5a4d20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5a4d24: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5A4D24u;
    {
        const bool branch_taken_0x5a4d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A4D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4D24u;
        // 0x5a4d28: 0x8fa60024  lw          $a2, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4d24) {
            ctx->pc = 0x5A4D64u;
            goto label_5a4d64;
        }
    }
    ctx->pc = 0x5A4D2Cu;
label_5a4d2c:
    // 0x5a4d2c: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x5a4d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x5a4d30: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5A4D30u;
    {
        const bool branch_taken_0x5a4d30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A4D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4D30u;
        // 0x5a4d34: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4d30) {
            ctx->pc = 0x5A4D60u;
            goto label_5a4d60;
        }
    }
    ctx->pc = 0x5A4D38u;
    // 0x5a4d38: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5A4D38u;
    {
        const bool branch_taken_0x5a4d38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A4D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4D38u;
        // 0x5a4d3c: 0x240400f0  addiu       $a0, $zero, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4d38) {
            ctx->pc = 0x5A4D60u;
            goto label_5a4d60;
        }
    }
    ctx->pc = 0x5A4D40u;
    // 0x5a4d40: 0x241e0080  addiu       $fp, $zero, 0x80
    ctx->pc = 0x5a4d40u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x5a4d44: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x5a4d44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x5a4d48: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5A4D48u;
    {
        const bool branch_taken_0x5a4d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A4D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4D48u;
        // 0x5a4d4c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4d48) {
            ctx->pc = 0x5A4D60u;
            goto label_5a4d60;
        }
    }
    ctx->pc = 0x5A4D50u;
label_5a4d50:
    // 0x5a4d50: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5a4d50u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5a4d54: 0x2e230005  sltiu       $v1, $s1, 0x5
    ctx->pc = 0x5a4d54u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5a4d58: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x5A4D58u;
    {
        const bool branch_taken_0x5a4d58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A4D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4D58u;
        // 0x5a4d5c: 0x112080  sll         $a0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a4d58) {
            ctx->pc = 0x5A4CE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a4ce8;
        }
    }
    ctx->pc = 0x5A4D60u;
label_5a4d60:
    // 0x5a4d60: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x5a4d60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_5a4d64:
    // 0x5a4d64: 0x8fa5002c  lw          $a1, 0x2C($sp)
    ctx->pc = 0x5a4d64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x5a4d68: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x5a4d68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a4d6c: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x5a4d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x5a4d70: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x5a4d70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5a4d74: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x5a4d74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x5a4d78: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x5a4d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x5a4d7c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x5a4d7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5a4d80: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x5a4d80u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x5a4d84: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x5a4d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x5a4d88: 0xa07e0000  sb          $fp, 0x0($v1)
    ctx->pc = 0x5a4d88u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 30));
    // 0x5a4d8c: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x5a4d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x5a4d90: 0x462021  addu        $a0, $v0, $a2
    ctx->pc = 0x5a4d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x5a4d94: 0xa0970000  sb          $s7, 0x0($a0)
    ctx->pc = 0x5a4d94u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 23));
    // 0x5a4d98: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x5a4d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x5a4d9c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x5a4d9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5a4da0: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x5a4da0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5a4da4: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x5a4da4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5a4da8: 0xa0a60000  sb          $a2, 0x0($a1)
    ctx->pc = 0x5a4da8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x5a4dac: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x5a4dacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x5a4db0: 0x8fa4003c  lw          $a0, 0x3C($sp)
    ctx->pc = 0x5a4db0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x5a4db4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x5a4db4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x5a4db8: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x5a4db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x5a4dbc: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x5a4dbcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5a4dc0: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x5a4dc0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5a4dc4: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x5a4dc4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5a4dc8: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x5a4dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a4dcc: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x5a4dccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5a4dd0: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x5a4dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x5a4dd4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x5a4dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a4dd8: 0xa07e0000  sb          $fp, 0x0($v1)
    ctx->pc = 0x5a4dd8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 30));
    // 0x5a4ddc: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x5a4ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x5a4de0: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x5a4de0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a4de4: 0x651021  addu        $v0, $v1, $a1
    ctx->pc = 0x5a4de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x5a4de8: 0xa0570000  sb          $s7, 0x0($v0)
    ctx->pc = 0x5a4de8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 23));
    // 0x5a4dec: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x5a4decu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5a4df0: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x5a4df0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x5a4df4: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x5a4df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x5a4df8: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x5a4df8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x5a4dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x5A4DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A4E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A4DFCu;
        // 0x5a4e00: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A4DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A4E04u;
    // 0x5a4e04: 0x0  nop
    ctx->pc = 0x5a4e04u;
    // NOP
}
