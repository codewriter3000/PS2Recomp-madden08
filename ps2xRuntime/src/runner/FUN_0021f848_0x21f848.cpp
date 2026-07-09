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

// Function: FUN_0021f848
// Address: 0x21f848 - 0x21f9a0
void FUN_0021f848_0x21f848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021f848_0x21f848");
#endif

    switch (ctx->pc) {
        case 0x21f8b4u: goto label_21f8b4;
        case 0x21f8f4u: goto label_21f8f4;
        case 0x21f920u: goto label_21f920;
        case 0x21f948u: goto label_21f948;
        case 0x21f97cu: goto label_21f97c;
        default: break;
    }

    ctx->pc = 0x21f848u;

    // 0x21f848: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x21f848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x21f84c: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x21f84cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x21f850: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x21f850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x21f854: 0x24421bb0  addiu       $v0, $v0, 0x1BB0
    ctx->pc = 0x21f854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7088));
    // 0x21f858: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x21f858u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f85c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x21f85cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x21f860: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x21f860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x21f864: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x21f864u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x21f868: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x21f868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x21f86c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21f86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21f870: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x21f870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x21f874: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21f874u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f878: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21f878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21f87c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x21f87cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f880: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x21f880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x21f884: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x21f884u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f888: 0x8c720000  lw          $s2, 0x0($v1)
    ctx->pc = 0x21f888u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21f88c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x21f88cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f890: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21f890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21f894: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21f894u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21f898: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x21f898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x21f89c: 0x24a51508  addiu       $a1, $a1, 0x1508
    ctx->pc = 0x21f89cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5384));
    // 0x21f8a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21f8a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f8a4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x21f8a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f8a8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x21f8a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f8ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21F8ACu;
    SET_GPR_U32(ctx, 31, 0x21F8B4u);
    ctx->pc = 0x21F8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F8ACu;
    // 0x21f8b0: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21F8ACu, 0x21F8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F8B4u;
label_21f8b4:
    // 0x21f8b4: 0x54400032  bnel        $v0, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x21F8B4u;
    {
        const bool branch_taken_0x21f8b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f8b4) {
            ctx->pc = 0x21F8B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F8B4u;
            // 0x21f8b8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F980u;
            goto label_21f980;
        }
    }
    ctx->pc = 0x21F8BCu;
    // 0x21f8bc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x21f8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f8c0: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x21f8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x21f8c4: 0x733821  addu        $a3, $v1, $s3
    ctx->pc = 0x21f8c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x21f8c8: 0x4e00005  bltz        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x21F8C8u;
    {
        const bool branch_taken_0x21f8c8 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x21F8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F8C8u;
        // 0x21f8cc: 0x24451538  addiu       $a1, $v0, 0x1538 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 5432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f8c8) {
            ctx->pc = 0x21F8E0u;
            goto label_21f8e0;
        }
    }
    ctx->pc = 0x21F8D0u;
    // 0x21f8d0: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x21f8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x21f8d4: 0x28e20064  slti        $v0, $a3, 0x64
    ctx->pc = 0x21f8d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x21f8d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21F8D8u;
    {
        const bool branch_taken_0x21f8d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F8D8u;
        // 0x21f8dc: 0x62380a  movz        $a3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f8d8) {
            ctx->pc = 0x21F8E4u;
            goto label_21f8e4;
        }
    }
    ctx->pc = 0x21F8E0u;
label_21f8e0:
    // 0x21f8e0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21f8e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21f8e4:
    // 0x21f8e4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x21f8e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f8e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21f8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f8ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21F8ECu;
    SET_GPR_U32(ctx, 31, 0x21F8F4u);
    ctx->pc = 0x21F8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F8ECu;
    // 0x21f8f0: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21F8ECu, 0x21F8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F8F4u;
label_21f8f4:
    // 0x21f8f4: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x21F8F4u;
    {
        const bool branch_taken_0x21f8f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f8f4) {
            ctx->pc = 0x21F8F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F8F4u;
            // 0x21f8f8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F980u;
            goto label_21f980;
        }
    }
    ctx->pc = 0x21F8FCu;
    // 0x21f8fc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21f8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21f900: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x21f900u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f904: 0x24a51568  addiu       $a1, $a1, 0x1568
    ctx->pc = 0x21f904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5480));
    // 0x21f908: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x21f908u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f90c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x21f90cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f910: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x21f910u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f914: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21f914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f918: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21F918u;
    SET_GPR_U32(ctx, 31, 0x21F920u);
    ctx->pc = 0x21F91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F918u;
    // 0x21f91c: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21F918u, 0x21F920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F920u;
label_21f920:
    // 0x21f920: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x21F920u;
    {
        const bool branch_taken_0x21f920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f920) {
            ctx->pc = 0x21F924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F920u;
            // 0x21f924: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F980u;
            goto label_21f980;
        }
    }
    ctx->pc = 0x21F928u;
    // 0x21f928: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21f928u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21f92c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x21f92cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x21f930: 0x24a515c8  addiu       $a1, $a1, 0x15C8
    ctx->pc = 0x21f930u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5576));
    // 0x21f934: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21f934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f938: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x21f938u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x21f93c: 0x24070033  addiu       $a3, $zero, 0x33
    ctx->pc = 0x21f93cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x21f940: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21F940u;
    SET_GPR_U32(ctx, 31, 0x21F948u);
    ctx->pc = 0x21F944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F940u;
    // 0x21f944: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21F940u, 0x21F948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F948u;
label_21f948:
    // 0x21f948: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x21f948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x21f94c: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x21F94Cu;
    {
        const bool branch_taken_0x21f94c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21F950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F94Cu;
        // 0x21f950: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f94c) {
            ctx->pc = 0x21F980u;
            goto label_21f980;
        }
    }
    ctx->pc = 0x21F954u;
    // 0x21f954: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x21F954u;
    {
        const bool branch_taken_0x21f954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f954) {
            ctx->pc = 0x21F958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F954u;
            // 0x21f958: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F984u;
            goto label_21f984;
        }
    }
    ctx->pc = 0x21F95Cu;
    // 0x21f95c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21f95cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21f960: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x21f960u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f964: 0x24a51610  addiu       $a1, $a1, 0x1610
    ctx->pc = 0x21f964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5648));
    // 0x21f968: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21f968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f96c: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x21f96cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x21f970: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x21f970u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21f974: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21F974u;
    SET_GPR_U32(ctx, 31, 0x21F97Cu);
    ctx->pc = 0x21F978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F974u;
    // 0x21f978: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21F974u, 0x21F97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F97Cu;
label_21f97c:
    // 0x21f97c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x21f97cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_21f980:
    // 0x21f980: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x21f980u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_21f984:
    // 0x21f984: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x21f984u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21f988: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x21f988u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21f98c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x21f98cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21f990: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x21f990u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21f994: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21f994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f998: 0x3e00008  jr          $ra
    ctx->pc = 0x21F998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21F99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F998u;
        // 0x21f99c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F9A0u;
}
