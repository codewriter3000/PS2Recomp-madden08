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

// Function: sub_001AD398
// Address: 0x1ad398 - 0x1ad960
void sub_001AD398_0x1ad398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AD398_0x1ad398");
#endif

    switch (ctx->pc) {
        case 0x1ad420u: goto label_1ad420;
        case 0x1ad754u: goto label_1ad754;
        case 0x1ad7e8u: goto label_1ad7e8;
        case 0x1ad7f4u: goto label_1ad7f4;
        case 0x1ad828u: goto label_1ad828;
        case 0x1ad834u: goto label_1ad834;
        case 0x1ad910u: goto label_1ad910;
        default: break;
    }

    ctx->pc = 0x1ad398u;

    // 0x1ad398: 0x27bdfd10  addiu       $sp, $sp, -0x2F0
    ctx->pc = 0x1ad398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966544));
    // 0x1ad39c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ad39cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ad3a0: 0xafa5024c  sw          $a1, 0x24C($sp)
    ctx->pc = 0x1ad3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 588), GPR_U32(ctx, 5));
    // 0x1ad3a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ad3a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ad3a8: 0x7fb002e0  sq          $s0, 0x2E0($sp)
    ctx->pc = 0x1ad3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 736), GPR_VEC(ctx, 16));
    // 0x1ad3ac: 0x7fb50290  sq          $s5, 0x290($sp)
    ctx->pc = 0x1ad3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 21));
    // 0x1ad3b0: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x1ad3b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad3b4: 0x7fb70270  sq          $s7, 0x270($sp)
    ctx->pc = 0x1ad3b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 23));
    // 0x1ad3b8: 0x311500ff  andi        $s5, $t0, 0xFF
    ctx->pc = 0x1ad3b8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1ad3bc: 0x7fbe0260  sq          $fp, 0x260($sp)
    ctx->pc = 0x1ad3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 30));
    // 0x1ad3c0: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1ad3c0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad3c4: 0x7fb102d0  sq          $s1, 0x2D0($sp)
    ctx->pc = 0x1ad3c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 720), GPR_VEC(ctx, 17));
    // 0x1ad3c8: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x1ad3c8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad3cc: 0x7fb202c0  sq          $s2, 0x2C0($sp)
    ctx->pc = 0x1ad3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), GPR_VEC(ctx, 18));
    // 0x1ad3d0: 0x7fb302b0  sq          $s3, 0x2B0($sp)
    ctx->pc = 0x1ad3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 19));
    // 0x1ad3d4: 0x7fb402a0  sq          $s4, 0x2A0($sp)
    ctx->pc = 0x1ad3d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 20));
    // 0x1ad3d8: 0x7fb60280  sq          $s6, 0x280($sp)
    ctx->pc = 0x1ad3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 22));
    // 0x1ad3dc: 0xffbf0250  sd          $ra, 0x250($sp)
    ctx->pc = 0x1ad3dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 592), GPR_U64(ctx, 31));
    // 0x1ad3e0: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AD3E0u;
    {
        const bool branch_taken_0x1ad3e0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD3E0u;
        // 0x1ad3e4: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad3e0) {
            ctx->pc = 0x1AD3FCu;
            goto label_1ad3fc;
        }
    }
    ctx->pc = 0x1AD3E8u;
    // 0x1ad3e8: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1ad3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x1ad3ec: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x1ad3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x1ad3f0: 0x2452a380  addiu       $s2, $v0, -0x5C80
    ctx->pc = 0x1ad3f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943616));
    // 0x1ad3f4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AD3F4u;
    {
        const bool branch_taken_0x1ad3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD3F4u;
        // 0x1ad3f8: 0x2473a398  addiu       $s3, $v1, -0x5C68 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad3f4) {
            ctx->pc = 0x1AD40Cu;
            goto label_1ad40c;
        }
    }
    ctx->pc = 0x1AD3FCu;
label_1ad3fc:
    // 0x1ad3fc: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1ad3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x1ad400: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x1ad400u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x1ad404: 0x2452a418  addiu       $s2, $v0, -0x5BE8
    ctx->pc = 0x1ad404u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943768));
    // 0x1ad408: 0x2473a430  addiu       $s3, $v1, -0x5BD0
    ctx->pc = 0x1ad408u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943792));
label_1ad40c:
    // 0x1ad40c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ad40cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ad410: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ad410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad414: 0x24a58408  addiu       $a1, $a1, -0x7BF8
    ctx->pc = 0x1ad414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935560));
    // 0x1ad418: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AD418u;
    SET_GPR_U32(ctx, 31, 0x1AD420u);
    ctx->pc = 0x1AD41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD418u;
    // 0x1ad41c: 0x27a60240  addiu       $a2, $sp, 0x240 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AD418u, 0x1AD420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD420u;
label_1ad420:
    // 0x1ad420: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1ad420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1ad424: 0x3c0d0001  lui         $t5, 0x1
    ctx->pc = 0x1ad424u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
    // 0x1ad428: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AD428u;
    {
        const bool branch_taken_0x1ad428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad428) {
            ctx->pc = 0x1AD42Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD428u;
            // 0x1ad42c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD430u;
            goto label_1ad430;
        }
    }
    ctx->pc = 0x1AD430u;
label_1ad430:
    // 0x1ad430: 0x3c035350  lui         $v1, 0x5350
    ctx->pc = 0x1ad430u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21328 << 16));
    // 0x1ad434: 0x240e0006  addiu       $t6, $zero, 0x6
    ctx->pc = 0x1ad434u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ad438: 0x35ad0003  ori         $t5, $t5, 0x3
    ctx->pc = 0x1ad438u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)3);
    // 0x1ad43c: 0x34634c50  ori         $v1, $v1, 0x4C50
    ctx->pc = 0x1ad43cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19536);
    // 0x1ad440: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1ad440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ad444: 0x3402a6a0  ori         $v0, $zero, 0xA6A0
    ctx->pc = 0x1ad444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42656);
    // 0x1ad448: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1ad448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1ad44c: 0x344298a0  ori         $v0, $v0, 0x98A0
    ctx->pc = 0x1ad44cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39072);
    // 0x1ad450: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1ad450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1ad454: 0x3442a0a4  ori         $v0, $v0, 0xA0A4
    ctx->pc = 0x1ad454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41124);
    // 0x1ad458: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1ad458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1ad45c: 0x34424450  ori         $v0, $v0, 0x4450
    ctx->pc = 0x1ad45cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17488);
    // 0x1ad460: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x1ad460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x1ad464: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1ad464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1ad468: 0x27a50170  addiu       $a1, $sp, 0x170
    ctx->pc = 0x1ad468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1ad46c: 0xafa30170  sw          $v1, 0x170($sp)
    ctx->pc = 0x1ad46cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 3));
    // 0x1ad470: 0x24180002  addiu       $t8, $zero, 0x2
    ctx->pc = 0x1ad470u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ad474: 0x8fab0240  lw          $t3, 0x240($sp)
    ctx->pc = 0x1ad474u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x1ad478: 0x27a40028  addiu       $a0, $sp, 0x28
    ctx->pc = 0x1ad478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1ad47c: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x1ad47cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
    // 0x1ad480: 0x3406b282  ori         $a2, $zero, 0xB282
    ctx->pc = 0x1ad480u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1ad484: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1ad484u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1ad488: 0x34c698a0  ori         $a2, $a2, 0x98A0
    ctx->pc = 0x1ad488u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)39072);
    // 0x1ad48c: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x1ad48cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x1ad490: 0x34c6a69e  ori         $a2, $a2, 0xA69E
    ctx->pc = 0x1ad490u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)42654);
    // 0x1ad494: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x1ad494u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x1ad498: 0x34c65050  ori         $a2, $a2, 0x5050
    ctx->pc = 0x1ad498u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20560);
    // 0x1ad49c: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x1ad49cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
    // 0x1ad4a0: 0x3407a6a0  ori         $a3, $zero, 0xA6A0
    ctx->pc = 0x1ad4a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42656);
    // 0x1ad4a4: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1ad4a4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1ad4a8: 0x34e798a0  ori         $a3, $a3, 0x98A0
    ctx->pc = 0x1ad4a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)39072);
    // 0x1ad4ac: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1ad4acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1ad4b0: 0x34e7a69e  ori         $a3, $a3, 0xA69E
    ctx->pc = 0x1ad4b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)42654);
    // 0x1ad4b4: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x1ad4b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x1ad4b8: 0x34e75050  ori         $a3, $a3, 0x5050
    ctx->pc = 0x1ad4b8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)20560);
    // 0x1ad4bc: 0xafbe0018  sw          $fp, 0x18($sp)
    ctx->pc = 0x1ad4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 30));
    // 0x1ad4c0: 0x27a3017c  addiu       $v1, $sp, 0x17C
    ctx->pc = 0x1ad4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 380));
    // 0x1ad4c4: 0xafbd0178  sw          $sp, 0x178($sp)
    ctx->pc = 0x1ad4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 29));
    // 0x1ad4c8: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1ad4c8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1ad4cc: 0xacb80004  sw          $t8, 0x4($a1)
    ctx->pc = 0x1ad4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 24));
    // 0x1ad4d0: 0x3c025941  lui         $v0, 0x5941
    ctx->pc = 0x1ad4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
    // 0x1ad4d4: 0xac8d0020  sw          $t5, 0x20($a0)
    ctx->pc = 0x1ad4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 13));
    // 0x1ad4d8: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1ad4d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x1ad4dc: 0xffa60030  sd          $a2, 0x30($sp)
    ctx->pc = 0x1ad4dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
    // 0x1ad4e0: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x1ad4e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1ad4e4: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x1ad4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x1ad4e8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1ad4e8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad4ec: 0xac8e0010  sw          $t6, 0x10($a0)
    ctx->pc = 0x1ad4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 14));
    // 0x1ad4f0: 0x34059a82  ori         $a1, $zero, 0x9A82
    ctx->pc = 0x1ad4f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x1ad4f4: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x1ad4f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x1ad4f8: 0x34a58aa8  ori         $a1, $a1, 0x8AA8
    ctx->pc = 0x1ad4f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)35496);
    // 0x1ad4fc: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x1ad4fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x1ad500: 0x34a58892  ori         $a1, $a1, 0x8892
    ctx->pc = 0x1ad500u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)34962);
    // 0x1ad504: 0x52bf8  dsll        $a1, $a1, 15
    ctx->pc = 0x1ad504u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 15);
    // 0x1ad508: 0x34a54754  ori         $a1, $a1, 0x4754
    ctx->pc = 0x1ad508u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
    // 0x1ad50c: 0xffa70040  sd          $a3, 0x40($sp)
    ctx->pc = 0x1ad50cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 7));
    // 0x1ad510: 0x3c064d41  lui         $a2, 0x4D41
    ctx->pc = 0x1ad510u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19777 << 16));
    // 0x1ad514: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x1ad514u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x1ad518: 0x34c64554  ori         $a2, $a2, 0x4554
    ctx->pc = 0x1ad518u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17748);
    // 0x1ad51c: 0x240304e2  addiu       $v1, $zero, 0x4E2
    ctx->pc = 0x1ad51cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1250));
    // 0x1ad520: 0xafa2017c  sw          $v0, 0x17C($sp)
    ctx->pc = 0x1ad520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 2));
    // 0x1ad524: 0x1631818  mult        $v1, $t3, $v1
    ctx->pc = 0x1ad524u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1ad528: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1ad528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1ad52c: 0xafa00180  sw          $zero, 0x180($sp)
    ctx->pc = 0x1ad52cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 0));
    // 0x1ad530: 0x340cb282  ori         $t4, $zero, 0xB282
    ctx->pc = 0x1ad530u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1ad534: 0xc6438  dsll        $t4, $t4, 16
    ctx->pc = 0x1ad534u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 16);
    // 0x1ad538: 0x358c98a0  ori         $t4, $t4, 0x98A0
    ctx->pc = 0x1ad538u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)39072);
    // 0x1ad53c: 0xc6438  dsll        $t4, $t4, 16
    ctx->pc = 0x1ad53cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 16);
    // 0x1ad540: 0x358c8892  ori         $t4, $t4, 0x8892
    ctx->pc = 0x1ad540u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)34962);
    // 0x1ad544: 0xc63f8  dsll        $t4, $t4, 15
    ctx->pc = 0x1ad544u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 15);
    // 0x1ad548: 0x358c4754  ori         $t4, $t4, 0x4754
    ctx->pc = 0x1ad548u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)18260);
    // 0x1ad54c: 0xad0d0020  sw          $t5, 0x20($t0)
    ctx->pc = 0x1ad54cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 13));
    // 0x1ad550: 0x3c0a0002  lui         $t2, 0x2
    ctx->pc = 0x1ad550u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)2 << 16));
    // 0x1ad554: 0xffa50058  sd          $a1, 0x58($sp)
    ctx->pc = 0x1ad554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 5));
    // 0x1ad558: 0x27a40078  addiu       $a0, $sp, 0x78
    ctx->pc = 0x1ad558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1ad55c: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x1ad55cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1ad560: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x1ad560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x1ad564: 0xad0e0010  sw          $t6, 0x10($t0)
    ctx->pc = 0x1ad564u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 14));
    // 0x1ad568: 0x354a0009  ori         $t2, $t2, 0x9
    ctx->pc = 0x1ad568u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)9);
    // 0x1ad56c: 0xafa80190  sw          $t0, 0x190($sp)
    ctx->pc = 0x1ad56cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 8));
    // 0x1ad570: 0x2409000b  addiu       $t1, $zero, 0xB
    ctx->pc = 0x1ad570u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1ad574: 0xafa60188  sw          $a2, 0x188($sp)
    ctx->pc = 0x1ad574u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 6));
    // 0x1ad578: 0x27a500c8  addiu       $a1, $sp, 0xC8
    ctx->pc = 0x1ad578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1ad57c: 0xffac0068  sd          $t4, 0x68($sp)
    ctx->pc = 0x1ad57cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 12));
    // 0x1ad580: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x1ad580u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1ad584: 0xafa0018c  sw          $zero, 0x18C($sp)
    ctx->pc = 0x1ad584u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 0));
    // 0x1ad588: 0x3c114449  lui         $s1, 0x4449
    ctx->pc = 0x1ad588u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17481 << 16));
    // 0x1ad58c: 0x36314750  ori         $s1, $s1, 0x4750
    ctx->pc = 0x1ad58cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)18256);
    // 0x1ad590: 0xac8a0020  sw          $t2, 0x20($a0)
    ctx->pc = 0x1ad590u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 10));
    // 0x1ad594: 0x3408b282  ori         $t0, $zero, 0xB282
    ctx->pc = 0x1ad594u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1ad598: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1ad598u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1ad59c: 0x350898a0  ori         $t0, $t0, 0x98A0
    ctx->pc = 0x1ad59cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)39072);
    // 0x1ad5a0: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1ad5a0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1ad5a4: 0x35088892  ori         $t0, $t0, 0x8892
    ctx->pc = 0x1ad5a4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)34962);
    // 0x1ad5a8: 0x843f8  dsll        $t0, $t0, 15
    ctx->pc = 0x1ad5a8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 15);
    // 0x1ad5ac: 0x35084750  ori         $t0, $t0, 0x4750
    ctx->pc = 0x1ad5acu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)18256);
    // 0x1ad5b0: 0xafa90078  sw          $t1, 0x78($sp)
    ctx->pc = 0x1ad5b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 9));
    // 0x1ad5b4: 0x27a60118  addiu       $a2, $sp, 0x118
    ctx->pc = 0x1ad5b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x1ad5b8: 0xac870008  sw          $a3, 0x8($a0)
    ctx->pc = 0x1ad5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 7));
    // 0x1ad5bc: 0x27af00f0  addiu       $t7, $sp, 0xF0
    ctx->pc = 0x1ad5bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1ad5c0: 0xac890010  sw          $t1, 0x10($a0)
    ctx->pc = 0x1ad5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 9));
    // 0x1ad5c4: 0x80c82d  daddu       $t9, $a0, $zero
    ctx->pc = 0x1ad5c4u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad5c8: 0xac850018  sw          $a1, 0x18($a0)
    ctx->pc = 0x1ad5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 5));
    // 0x1ad5cc: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1ad5ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad5d0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1ad5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ad5d4: 0xaced0020  sw          $t5, 0x20($a3)
    ctx->pc = 0x1ad5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 13));
    // 0x1ad5d8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1ad5d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1ad5dc: 0xafae00a0  sw          $t6, 0xA0($sp)
    ctx->pc = 0x1ad5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 14));
    // 0x1ad5e0: 0x511025  or          $v0, $v0, $s1
    ctx->pc = 0x1ad5e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x1ad5e4: 0xffa200a8  sd          $v0, 0xA8($sp)
    ctx->pc = 0x1ad5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 2));
    // 0x1ad5e8: 0xacee0010  sw          $t6, 0x10($a3)
    ctx->pc = 0x1ad5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 14));
    // 0x1ad5ec: 0xffa800b8  sd          $t0, 0xB8($sp)
    ctx->pc = 0x1ad5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 8));
    // 0x1ad5f0: 0xacaa0020  sw          $t2, 0x20($a1)
    ctx->pc = 0x1ad5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 10));
    // 0x1ad5f4: 0xafa900c8  sw          $t1, 0xC8($sp)
    ctx->pc = 0x1ad5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 9));
    // 0x1ad5f8: 0xaca90010  sw          $t1, 0x10($a1)
    ctx->pc = 0x1ad5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 9));
    // 0x1ad5fc: 0xaca60018  sw          $a2, 0x18($a1)
    ctx->pc = 0x1ad5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 6));
    // 0x1ad600: 0x5812  mflo        $t3
    ctx->pc = 0x1ad600u;
    SET_GPR_U64(ctx, 11, ctx->lo);
    // 0x1ad604: 0x12a0000c  beqz        $s5, . + 4 + (0xC << 2)
    ctx->pc = 0x1AD604u;
    {
        const bool branch_taken_0x1ad604 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD604u;
        // 0x1ad608: 0xacaf0008  sw          $t7, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad604) {
            ctx->pc = 0x1AD638u;
            goto label_1ad638;
        }
    }
    ctx->pc = 0x1AD60Cu;
    // 0x1ad60c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1ad60cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ad610: 0x3c035259  lui         $v1, 0x5259
    ctx->pc = 0x1ad610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21081 << 16));
    // 0x1ad614: 0x34634553  ori         $v1, $v1, 0x4553
    ctx->pc = 0x1ad614u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17747);
    // 0x1ad618: 0xaded0020  sw          $t5, 0x20($t7)
    ctx->pc = 0x1ad618u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 32), GPR_U32(ctx, 13));
    // 0x1ad61c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1ad61cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1ad620: 0xafae00f0  sw          $t6, 0xF0($sp)
    ctx->pc = 0x1ad620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 14));
    // 0x1ad624: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ad624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ad628: 0xffa200f8  sd          $v0, 0xF8($sp)
    ctx->pc = 0x1ad628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 2));
    // 0x1ad62c: 0xadf80010  sw          $t8, 0x10($t7)
    ctx->pc = 0x1ad62cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 24));
    // 0x1ad630: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1AD630u;
    {
        const bool branch_taken_0x1ad630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD630u;
        // 0x1ad634: 0xafb00108  sw          $s0, 0x108($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad630) {
            ctx->pc = 0x1AD658u;
            goto label_1ad658;
        }
    }
    ctx->pc = 0x1AD638u;
label_1ad638:
    // 0x1ad638: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1ad638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ad63c: 0xaded0020  sw          $t5, 0x20($t7)
    ctx->pc = 0x1ad63cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 32), GPR_U32(ctx, 13));
    // 0x1ad640: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1ad640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1ad644: 0xafae00f0  sw          $t6, 0xF0($sp)
    ctx->pc = 0x1ad644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 14));
    // 0x1ad648: 0x511025  or          $v0, $v0, $s1
    ctx->pc = 0x1ad648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x1ad64c: 0xffa200f8  sd          $v0, 0xF8($sp)
    ctx->pc = 0x1ad64cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 2));
    // 0x1ad650: 0xadee0010  sw          $t6, 0x10($t7)
    ctx->pc = 0x1ad650u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 14));
    // 0x1ad654: 0xffa20108  sd          $v0, 0x108($sp)
    ctx->pc = 0x1ad654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 2));
label_1ad658:
    // 0x1ad658: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1ad658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1ad65c: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x1ad65cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x1ad660: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1ad660u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ad664: 0x34840005  ori         $a0, $a0, 0x5
    ctx->pc = 0x1ad664u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)5);
    // 0x1ad668: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1ad668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1ad66c: 0xae840020  sw          $a0, 0x20($s4)
    ctx->pc = 0x1ad66cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 4));
    // 0x1ad670: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1ad670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1ad674: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1ad674u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1ad678: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1ad678u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1ad67c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1ad67cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ad680: 0xffa30120  sd          $v1, 0x120($sp)
    ctx->pc = 0x1ad680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 3));
    // 0x1ad684: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ad684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ad688: 0xae820010  sw          $v0, 0x10($s4)
    ctx->pc = 0x1ad688u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
    // 0x1ad68c: 0x160882d  daddu       $s1, $t3, $zero
    ctx->pc = 0x1ad68cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad690: 0xafa50118  sw          $a1, 0x118($sp)
    ctx->pc = 0x1ad690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 5));
    // 0x1ad694: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x1ad694u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x1ad698: 0xafb10130  sw          $s1, 0x130($sp)
    ctx->pc = 0x1ad698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 17));
    // 0x1ad69c: 0x27a60140  addiu       $a2, $sp, 0x140
    ctx->pc = 0x1ad69cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1ad6a0: 0x34840003  ori         $a0, $a0, 0x3
    ctx->pc = 0x1ad6a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    // 0x1ad6a4: 0x34079e86  ori         $a3, $zero, 0x9E86
    ctx->pc = 0x1ad6a4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40582);
    // 0x1ad6a8: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1ad6a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1ad6ac: 0x34e786a0  ori         $a3, $a3, 0x86A0
    ctx->pc = 0x1ad6acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)34464);
    // 0x1ad6b0: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1ad6b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1ad6b4: 0x34e78892  ori         $a3, $a3, 0x8892
    ctx->pc = 0x1ad6b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)34962);
    // 0x1ad6b8: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x1ad6b8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x1ad6bc: 0x34e74750  ori         $a3, $a3, 0x4750
    ctx->pc = 0x1ad6bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18256);
    // 0x1ad6c0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1ad6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ad6c4: 0x340bb282  ori         $t3, $zero, 0xB282
    ctx->pc = 0x1ad6c4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1ad6c8: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x1ad6c8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x1ad6cc: 0x356b98a0  ori         $t3, $t3, 0x98A0
    ctx->pc = 0x1ad6ccu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)39072);
    // 0x1ad6d0: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x1ad6d0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x1ad6d4: 0x356b8892  ori         $t3, $t3, 0x8892
    ctx->pc = 0x1ad6d4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)34962);
    // 0x1ad6d8: 0xb5bf8  dsll        $t3, $t3, 15
    ctx->pc = 0x1ad6d8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 15);
    // 0x1ad6dc: 0x356b4750  ori         $t3, $t3, 0x4750
    ctx->pc = 0x1ad6dcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)18256);
    // 0x1ad6e0: 0xafb9019c  sw          $t9, 0x19C($sp)
    ctx->pc = 0x1ad6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 412), GPR_U32(ctx, 25));
    // 0x1ad6e4: 0x27a801a0  addiu       $t0, $sp, 0x1A0
    ctx->pc = 0x1ad6e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x1ad6e8: 0xafa20194  sw          $v0, 0x194($sp)
    ctx->pc = 0x1ad6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 2));
    // 0x1ad6ec: 0x3c034f43  lui         $v1, 0x4F43
    ctx->pc = 0x1ad6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20291 << 16));
    // 0x1ad6f0: 0xafa00198  sw          $zero, 0x198($sp)
    ctx->pc = 0x1ad6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 0));
    // 0x1ad6f4: 0x34634350  ori         $v1, $v1, 0x4350
    ctx->pc = 0x1ad6f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17232);
    // 0x1ad6f8: 0xacc40020  sw          $a0, 0x20($a2)
    ctx->pc = 0x1ad6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 4));
    // 0x1ad6fc: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1ad6fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad700: 0xffa70148  sd          $a3, 0x148($sp)
    ctx->pc = 0x1ad700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 328), GPR_U64(ctx, 7));
    // 0x1ad704: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ad704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ad708: 0xafa50140  sw          $a1, 0x140($sp)
    ctx->pc = 0x1ad708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 5));
    // 0x1ad70c: 0x27b00244  addiu       $s0, $sp, 0x244
    ctx->pc = 0x1ad70cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 580));
    // 0x1ad710: 0xacc50010  sw          $a1, 0x10($a2)
    ctx->pc = 0x1ad710u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 5));
    // 0x1ad714: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ad714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ad718: 0xffab0158  sd          $t3, 0x158($sp)
    ctx->pc = 0x1ad718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 344), GPR_U64(ctx, 11));
    // 0x1ad71c: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x1ad71cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ad720: 0xad060008  sw          $a2, 0x8($t0)
    ctx->pc = 0x1ad720u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 6));
    // 0x1ad724: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ad724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad728: 0xafa301a0  sw          $v1, 0x1A0($sp)
    ctx->pc = 0x1ad728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 3));
    // 0x1ad72c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1ad72cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad730: 0xad090004  sw          $t1, 0x4($t0)
    ctx->pc = 0x1ad730u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 9));
    // 0x1ad734: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1ad734u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad738: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1ad738u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad73c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ad73cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad740: 0xafa201ac  sw          $v0, 0x1AC($sp)
    ctx->pc = 0x1ad740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 428), GPR_U32(ctx, 2));
    // 0x1ad744: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1ad744u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad748: 0xafaa01b0  sw          $t2, 0x1B0($sp)
    ctx->pc = 0x1ad748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 10));
    // 0x1ad74c: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x1AD74Cu;
    SET_GPR_U32(ctx, 31, 0x1AD754u);
    ctx->pc = 0x1AD750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD74Cu;
    // 0x1ad750: 0xafa001b4  sw          $zero, 0x1B4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x1AD74Cu, 0x1AD754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD754u;
label_1ad754:
    // 0x1ad754: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1ad754u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad758: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ad758u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad75c: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1AD75Cu;
    {
        const bool branch_taken_0x1ad75c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD75Cu;
        // 0x1ad760: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad75c) {
            ctx->pc = 0x1AD7E8u;
            goto label_1ad7e8;
        }
    }
    ctx->pc = 0x1AD764u;
    // 0x1ad764: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AD764u;
    {
        const bool branch_taken_0x1ad764 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AD768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD764u;
        // 0x1ad768: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad764) {
            ctx->pc = 0x1AD780u;
            goto label_1ad780;
        }
    }
    ctx->pc = 0x1AD76Cu;
    // 0x1ad76c: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x1ad76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1ad770: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AD770u;
    {
        const bool branch_taken_0x1ad770 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AD774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD770u;
        // 0x1ad774: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad770) {
            ctx->pc = 0x1AD780u;
            goto label_1ad780;
        }
    }
    ctx->pc = 0x1AD778u;
    // 0x1ad778: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AD778u;
    {
        const bool branch_taken_0x1ad778 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AD77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD778u;
        // 0x1ad77c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad778) {
            ctx->pc = 0x1AD788u;
            goto label_1ad788;
        }
    }
    ctx->pc = 0x1AD780u;
label_1ad780:
    // 0x1ad780: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ad780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad784: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ad784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ad788:
    // 0x1ad788: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1AD788u;
    {
        const bool branch_taken_0x1ad788 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AD78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD788u;
        // 0x1ad78c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad788) {
            ctx->pc = 0x1AD7ECu;
            goto label_1ad7ec;
        }
    }
    ctx->pc = 0x1AD790u;
    // 0x1ad790: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1ad790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1ad794: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x1ad794u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x1ad798: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1ad798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ad79c: 0x34840005  ori         $a0, $a0, 0x5
    ctx->pc = 0x1ad79cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)5);
    // 0x1ad7a0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1ad7a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ad7a4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1ad7a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1ad7a8: 0xae850010  sw          $a1, 0x10($s4)
    ctx->pc = 0x1ad7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 5));
    // 0x1ad7ac: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x1ad7acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ad7b0: 0xae840020  sw          $a0, 0x20($s4)
    ctx->pc = 0x1ad7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 4));
    // 0x1ad7b4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1ad7b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1ad7b8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1ad7b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1ad7bc: 0xafa70118  sw          $a3, 0x118($sp)
    ctx->pc = 0x1ad7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 7));
    // 0x1ad7c0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1ad7c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1ad7c4: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1ad7c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad7c8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ad7c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad7cc: 0xffa30120  sd          $v1, 0x120($sp)
    ctx->pc = 0x1ad7ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 3));
    // 0x1ad7d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ad7d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad7d4: 0xafa00130  sw          $zero, 0x130($sp)
    ctx->pc = 0x1ad7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 0));
    // 0x1ad7d8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1ad7d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad7dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ad7dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad7e0: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x1AD7E0u;
    SET_GPR_U32(ctx, 31, 0x1AD7E8u);
    ctx->pc = 0x1AD7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD7E0u;
    // 0x1ad7e4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x1AD7E0u, 0x1AD7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD7E8u;
label_1ad7e8:
    // 0x1ad7e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ad7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ad7ec:
    // 0x1ad7ec: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1AD7ECu;
    SET_GPR_U32(ctx, 31, 0x1AD7F4u);
    ctx->pc = 0x1AD7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD7ECu;
    // 0x1ad7f0: 0x27a50248  addiu       $a1, $sp, 0x248 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1AD7ECu, 0x1AD7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD7F4u;
label_1ad7f4:
    // 0x1ad7f4: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AD7F4u;
    {
        const bool branch_taken_0x1ad7f4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD7F4u;
        // 0x1ad7f8: 0x3c070088  lui         $a3, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad7f4) {
            ctx->pc = 0x1AD80Cu;
            goto label_1ad80c;
        }
    }
    ctx->pc = 0x1AD7FCu;
    // 0x1ad7fc: 0x8fa50248  lw          $a1, 0x248($sp)
    ctx->pc = 0x1ad7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x1ad800: 0x8fa60244  lw          $a2, 0x244($sp)
    ctx->pc = 0x1ad800u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 580)));
    // 0x1ad804: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AD804u;
    {
        const bool branch_taken_0x1ad804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD804u;
        // 0x1ad808: 0x24e730b8  addiu       $a3, $a3, 0x30B8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12472));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad804) {
            ctx->pc = 0x1AD81Cu;
            goto label_1ad81c;
        }
    }
    ctx->pc = 0x1AD80Cu;
label_1ad80c:
    // 0x1ad80c: 0x3c070088  lui         $a3, 0x88
    ctx->pc = 0x1ad80cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
    // 0x1ad810: 0x8fa50248  lw          $a1, 0x248($sp)
    ctx->pc = 0x1ad810u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x1ad814: 0x8fa60244  lw          $a2, 0x244($sp)
    ctx->pc = 0x1ad814u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 580)));
    // 0x1ad818: 0x24e733e0  addiu       $a3, $a3, 0x33E0
    ctx->pc = 0x1ad818u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13280));
label_1ad81c:
    // 0x1ad81c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ad81cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad820: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x1AD820u;
    SET_GPR_U32(ctx, 31, 0x1AD828u);
    ctx->pc = 0x1AD824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD820u;
    // 0x1ad824: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x1AD820u, 0x1AD828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD828u;
label_1ad828:
    // 0x1ad828: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ad828u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad82c: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x1AD82Cu;
    SET_GPR_U32(ctx, 31, 0x1AD834u);
    ctx->pc = 0x1AD830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD82Cu;
    // 0x1ad830: 0x8fa40244  lw          $a0, 0x244($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 580)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x1AD82Cu, 0x1AD834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD834u;
label_1ad834:
    // 0x1ad834: 0x1600003d  bnez        $s0, . + 4 + (0x3D << 2)
    ctx->pc = 0x1AD834u;
    {
        const bool branch_taken_0x1ad834 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AD838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD834u;
        // 0x1ad838: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad834) {
            ctx->pc = 0x1AD92Cu;
            goto label_1ad92c;
        }
    }
    ctx->pc = 0x1AD83Cu;
    // 0x1ad83c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1ad83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1ad840: 0x3c074957  lui         $a3, 0x4957
    ctx->pc = 0x1ad840u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18775 << 16));
    // 0x1ad844: 0xafa001c4  sw          $zero, 0x1C4($sp)
    ctx->pc = 0x1ad844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 0));
    // 0x1ad848: 0x3c0c5041  lui         $t4, 0x5041
    ctx->pc = 0x1ad848u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)20545 << 16));
    // 0x1ad84c: 0xafa201c8  sw          $v0, 0x1C8($sp)
    ctx->pc = 0x1ad84cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 2));
    // 0x1ad850: 0x34e75354  ori         $a3, $a3, 0x5354
    ctx->pc = 0x1ad850u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21332);
    // 0x1ad854: 0xafb101c0  sw          $s1, 0x1C0($sp)
    ctx->pc = 0x1ad854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 17));
    // 0x1ad858: 0x358c4350  ori         $t4, $t4, 0x4350
    ctx->pc = 0x1ad858u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)17232);
    // 0x1ad85c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1ad85cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1ad860: 0x27ad0230  addiu       $t5, $sp, 0x230
    ctx->pc = 0x1ad860u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
    // 0x1ad864: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x1ad864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1ad868: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1ad868u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1ad86c: 0xafa001d4  sw          $zero, 0x1D4($sp)
    ctx->pc = 0x1ad86cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 0));
    // 0x1ad870: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x1ad870u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ad874: 0xafa201d8  sw          $v0, 0x1D8($sp)
    ctx->pc = 0x1ad874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 2));
    // 0x1ad878: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1ad878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad87c: 0xafb101d0  sw          $s1, 0x1D0($sp)
    ctx->pc = 0x1ad87cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 17));
    // 0x1ad880: 0x33c9ffff  andi        $t1, $fp, 0xFFFF
    ctx->pc = 0x1ad880u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)65535);
    // 0x1ad884: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ad884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad888: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ad888u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad88c: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x1ad88cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1ad890: 0x27a801c0  addiu       $t0, $sp, 0x1C0
    ctx->pc = 0x1ad890u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x1ad894: 0xafa001e4  sw          $zero, 0x1E4($sp)
    ctx->pc = 0x1ad894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 0));
    // 0x1ad898: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1ad898u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad89c: 0xafa201e8  sw          $v0, 0x1E8($sp)
    ctx->pc = 0x1ad89cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 2));
    // 0x1ad8a0: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1ad8a0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad8a4: 0xafb101e0  sw          $s1, 0x1E0($sp)
    ctx->pc = 0x1ad8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 17));
    // 0x1ad8a8: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x1ad8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1ad8ac: 0xafa001f4  sw          $zero, 0x1F4($sp)
    ctx->pc = 0x1ad8acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 0));
    // 0x1ad8b0: 0xafa201f8  sw          $v0, 0x1F8($sp)
    ctx->pc = 0x1ad8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 2));
    // 0x1ad8b4: 0xafb101f0  sw          $s1, 0x1F0($sp)
    ctx->pc = 0x1ad8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 17));
    // 0x1ad8b8: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x1ad8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1ad8bc: 0xafa70218  sw          $a3, 0x218($sp)
    ctx->pc = 0x1ad8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 536), GPR_U32(ctx, 7));
    // 0x1ad8c0: 0xafa20208  sw          $v0, 0x208($sp)
    ctx->pc = 0x1ad8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 520), GPR_U32(ctx, 2));
    // 0x1ad8c4: 0xafac0228  sw          $t4, 0x228($sp)
    ctx->pc = 0x1ad8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 552), GPR_U32(ctx, 12));
    // 0x1ad8c8: 0xafb10220  sw          $s1, 0x220($sp)
    ctx->pc = 0x1ad8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 544), GPR_U32(ctx, 17));
    // 0x1ad8cc: 0xafa00204  sw          $zero, 0x204($sp)
    ctx->pc = 0x1ad8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 516), GPR_U32(ctx, 0));
    // 0x1ad8d0: 0xafb10200  sw          $s1, 0x200($sp)
    ctx->pc = 0x1ad8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 17));
    // 0x1ad8d4: 0xafa00214  sw          $zero, 0x214($sp)
    ctx->pc = 0x1ad8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 532), GPR_U32(ctx, 0));
    // 0x1ad8d8: 0xafb10210  sw          $s1, 0x210($sp)
    ctx->pc = 0x1ad8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 17));
    // 0x1ad8dc: 0xafa00224  sw          $zero, 0x224($sp)
    ctx->pc = 0x1ad8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 548), GPR_U32(ctx, 0));
    // 0x1ad8e0: 0xada30004  sw          $v1, 0x4($t5)
    ctx->pc = 0x1ad8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 3));
    // 0x1ad8e4: 0xada30008  sw          $v1, 0x8($t5)
    ctx->pc = 0x1ad8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 3));
    // 0x1ad8e8: 0xafa00230  sw          $zero, 0x230($sp)
    ctx->pc = 0x1ad8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 560), GPR_U32(ctx, 0));
    // 0x1ad8ec: 0x8fa20248  lw          $v0, 0x248($sp)
    ctx->pc = 0x1ad8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x1ad8f0: 0xafa00178  sw          $zero, 0x178($sp)
    ctx->pc = 0x1ad8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 0));
    // 0x1ad8f4: 0xafa20170  sw          $v0, 0x170($sp)
    ctx->pc = 0x1ad8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 2));
    // 0x1ad8f8: 0xaece0004  sw          $t6, 0x4($s6)
    ctx->pc = 0x1ad8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 14));
    // 0x1ad8fc: 0xafa00184  sw          $zero, 0x184($sp)
    ctx->pc = 0x1ad8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 0));
    // 0x1ad900: 0x8f87d72c  lw          $a3, -0x28D4($gp)
    ctx->pc = 0x1ad900u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956844)));
    // 0x1ad904: 0xafae0180  sw          $t6, 0x180($sp)
    ctx->pc = 0x1ad904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 14));
    // 0x1ad908: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x1AD908u;
    SET_GPR_U32(ctx, 31, 0x1AD910u);
    ctx->pc = 0x1AD90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD908u;
    // 0x1ad90c: 0xafa3017c  sw          $v1, 0x17C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x1AD908u, 0x1AD910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD910u;
label_1ad910:
    // 0x1ad910: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ad910u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad914: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AD914u;
    {
        const bool branch_taken_0x1ad914 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AD918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD914u;
        // 0x1ad918: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad914) {
            ctx->pc = 0x1AD92Cu;
            goto label_1ad92c;
        }
    }
    ctx->pc = 0x1AD91Cu;
    // 0x1ad91c: 0x8fa20248  lw          $v0, 0x248($sp)
    ctx->pc = 0x1ad91cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x1ad920: 0x8fa3024c  lw          $v1, 0x24C($sp)
    ctx->pc = 0x1ad920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 588)));
    // 0x1ad924: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1ad924u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1ad928: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ad928u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ad92c:
    // 0x1ad92c: 0x7bb102d0  lq          $s1, 0x2D0($sp)
    ctx->pc = 0x1ad92cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 720)));
    // 0x1ad930: 0x7bb002e0  lq          $s0, 0x2E0($sp)
    ctx->pc = 0x1ad930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 736)));
    // 0x1ad934: 0x7bb202c0  lq          $s2, 0x2C0($sp)
    ctx->pc = 0x1ad934u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x1ad938: 0x7bb302b0  lq          $s3, 0x2B0($sp)
    ctx->pc = 0x1ad938u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x1ad93c: 0x7bb402a0  lq          $s4, 0x2A0($sp)
    ctx->pc = 0x1ad93cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x1ad940: 0x7bb50290  lq          $s5, 0x290($sp)
    ctx->pc = 0x1ad940u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x1ad944: 0x7bb60280  lq          $s6, 0x280($sp)
    ctx->pc = 0x1ad944u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x1ad948: 0x7bb70270  lq          $s7, 0x270($sp)
    ctx->pc = 0x1ad948u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x1ad94c: 0x7bbe0260  lq          $fp, 0x260($sp)
    ctx->pc = 0x1ad94cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x1ad950: 0xdfbf0250  ld          $ra, 0x250($sp)
    ctx->pc = 0x1ad950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x1ad954: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD954u;
        // 0x1ad958: 0x27bd02f0  addiu       $sp, $sp, 0x2F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD95Cu;
    // 0x1ad95c: 0x0  nop
    ctx->pc = 0x1ad95cu;
    // NOP
}
