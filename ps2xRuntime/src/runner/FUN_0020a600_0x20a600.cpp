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

// Function: FUN_0020a600
// Address: 0x20a600 - 0x20af30
void FUN_0020a600_0x20a600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0020a600_0x20a600");
#endif

    switch (ctx->pc) {
        case 0x20ac5cu: goto label_20ac5c;
        case 0x20acb8u: goto label_20acb8;
        case 0x20ad0cu: goto label_20ad0c;
        case 0x20ad68u: goto label_20ad68;
        case 0x20adbcu: goto label_20adbc;
        case 0x20ae18u: goto label_20ae18;
        case 0x20ae6cu: goto label_20ae6c;
        case 0x20aec8u: goto label_20aec8;
        case 0x20af14u: goto label_20af14;
        default: break;
    }

    ctx->pc = 0x20a600u;

    // 0x20a600: 0x27bdfaf0  addiu       $sp, $sp, -0x510
    ctx->pc = 0x20a600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966000));
    // 0x20a604: 0x3c080002  lui         $t0, 0x2
    ctx->pc = 0x20a604u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)2 << 16));
    // 0x20a608: 0x7fb00500  sq          $s0, 0x500($sp)
    ctx->pc = 0x20a608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1280), GPR_VEC(ctx, 16));
    // 0x20a60c: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x20a60cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x20a610: 0x7fb104f0  sq          $s1, 0x4F0($sp)
    ctx->pc = 0x20a610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1264), GPR_VEC(ctx, 17));
    // 0x20a614: 0x35080009  ori         $t0, $t0, 0x9
    ctx->pc = 0x20a614u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)9);
    // 0x20a618: 0xffbf04e0  sd          $ra, 0x4E0($sp)
    ctx->pc = 0x20a618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1248), GPR_U64(ctx, 31));
    // 0x20a61c: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x20a61cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x20a620: 0xac680020  sw          $t0, 0x20($v1)
    ctx->pc = 0x20a620u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 8));
    // 0x20a624: 0x27a50068  addiu       $a1, $sp, 0x68
    ctx->pc = 0x20a624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x20a628: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x20a628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    // 0x20a62c: 0x27a70090  addiu       $a3, $sp, 0x90
    ctx->pc = 0x20a62cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x20a630: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x20a630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x20a634: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x20a634u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x20a638: 0xac660010  sw          $a2, 0x10($v1)
    ctx->pc = 0x20a638u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 6));
    // 0x20a63c: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x20a63cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x20a640: 0xac670018  sw          $a3, 0x18($v1)
    ctx->pc = 0x20a640u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 7));
    // 0x20a644: 0x27a900b8  addiu       $t1, $sp, 0xB8
    ctx->pc = 0x20a644u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x20a648: 0xaca20020  sw          $v0, 0x20($a1)
    ctx->pc = 0x20a648u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 2));
    // 0x20a64c: 0x27aa00e0  addiu       $t2, $sp, 0xE0
    ctx->pc = 0x20a64cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x20a650: 0xafa60068  sw          $a2, 0x68($sp)
    ctx->pc = 0x20a650u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 6));
    // 0x20a654: 0x60c82d  daddu       $t9, $v1, $zero
    ctx->pc = 0x20a654u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a658: 0xaca60010  sw          $a2, 0x10($a1)
    ctx->pc = 0x20a658u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 6));
    // 0x20a65c: 0x27a30130  addiu       $v1, $sp, 0x130
    ctx->pc = 0x20a65cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x20a660: 0xacaa0018  sw          $t2, 0x18($a1)
    ctx->pc = 0x20a660u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 10));
    // 0x20a664: 0x27ab0108  addiu       $t3, $sp, 0x108
    ctx->pc = 0x20a664u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x20a668: 0xaca90008  sw          $t1, 0x8($a1)
    ctx->pc = 0x20a668u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 9));
    // 0x20a66c: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x20a66cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a670: 0xace80020  sw          $t0, 0x20($a3)
    ctx->pc = 0x20a670u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 8));
    // 0x20a674: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x20a674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x20a678: 0xafa60090  sw          $a2, 0x90($sp)
    ctx->pc = 0x20a678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 6));
    // 0x20a67c: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x20a67cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x20a680: 0xace60010  sw          $a2, 0x10($a3)
    ctx->pc = 0x20a680u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 6));
    // 0x20a684: 0x240c0006  addiu       $t4, $zero, 0x6
    ctx->pc = 0x20a684u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x20a688: 0xace30018  sw          $v1, 0x18($a3)
    ctx->pc = 0x20a688u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
    // 0x20a68c: 0x3408b282  ori         $t0, $zero, 0xB282
    ctx->pc = 0x20a68cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x20a690: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x20a690u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x20a694: 0x350898a0  ori         $t0, $t0, 0x98A0
    ctx->pc = 0x20a694u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)39072);
    // 0x20a698: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x20a698u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x20a69c: 0x35088892  ori         $t0, $t0, 0x8892
    ctx->pc = 0x20a69cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)34962);
    // 0x20a6a0: 0x843f8  dsll        $t0, $t0, 15
    ctx->pc = 0x20a6a0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 15);
    // 0x20a6a4: 0x35084754  ori         $t0, $t0, 0x4754
    ctx->pc = 0x20a6a4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)18260);
    // 0x20a6a8: 0xaceb0008  sw          $t3, 0x8($a3)
    ctx->pc = 0x20a6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 11));
    // 0x20a6ac: 0x240d0003  addiu       $t5, $zero, 0x3
    ctx->pc = 0x20a6acu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20a6b0: 0x8f85d8f8  lw          $a1, -0x2708($gp)
    ctx->pc = 0x20a6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
    // 0x20a6b4: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x20a6b4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a6b8: 0x160c02d  daddu       $t8, $t3, $zero
    ctx->pc = 0x20a6b8u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a6bc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20a6bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a6c0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x20a6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20a6c4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20a6c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20a6c8: 0xad220020  sw          $v0, 0x20($t1)
    ctx->pc = 0x20a6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 2));
    // 0x20a6cc: 0xafac00b8  sw          $t4, 0xB8($sp)
    ctx->pc = 0x20a6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 12));
    // 0x20a6d0: 0xffa800c0  sd          $t0, 0xC0($sp)
    ctx->pc = 0x20a6d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 8));
    // 0x20a6d4: 0xad2d0010  sw          $t5, 0x10($t1)
    ctx->pc = 0x20a6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 13));
    // 0x20a6d8: 0xafa300d0  sw          $v1, 0xD0($sp)
    ctx->pc = 0x20a6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 3));
    // 0x20a6dc: 0x8ca40030  lw          $a0, 0x30($a1)
    ctx->pc = 0x20a6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x20a6e0: 0xad420020  sw          $v0, 0x20($t2)
    ctx->pc = 0x20a6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 32), GPR_U32(ctx, 2));
    // 0x20a6e4: 0xafac00e0  sw          $t4, 0xE0($sp)
    ctx->pc = 0x20a6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 12));
    // 0x20a6e8: 0xffa800e8  sd          $t0, 0xE8($sp)
    ctx->pc = 0x20a6e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 8));
    // 0x20a6ec: 0xad4d0010  sw          $t5, 0x10($t2)
    ctx->pc = 0x20a6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 16), GPR_U32(ctx, 13));
    // 0x20a6f0: 0x11c60011  beq         $t6, $a2, . + 4 + (0x11 << 2)
    ctx->pc = 0x20A6F0u;
    {
        const bool branch_taken_0x20a6f0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 6));
        ctx->pc = 0x20A6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A6F0u;
        // 0x20a6f4: 0xafa400f8  sw          $a0, 0xF8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a6f0) {
            ctx->pc = 0x20A738u;
            goto label_20a738;
        }
    }
    ctx->pc = 0x20A6F8u;
    // 0x20a6f8: 0x29c20002  slti        $v0, $t6, 0x2
    ctx->pc = 0x20a6f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x20a6fc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20A6FCu;
    {
        const bool branch_taken_0x20a6fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A6FCu;
        // 0x20a700: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a6fc) {
            ctx->pc = 0x20A714u;
            goto label_20a714;
        }
    }
    ctx->pc = 0x20A704u;
    // 0x20a704: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x20A704u;
    {
        const bool branch_taken_0x20a704 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A704u;
        // 0x20a708: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a704) {
            ctx->pc = 0x20A72Cu;
            goto label_20a72c;
        }
    }
    ctx->pc = 0x20A70Cu;
    // 0x20a70c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x20A70Cu;
    {
        const bool branch_taken_0x20a70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A70Cu;
        // 0x20a710: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a70c) {
            ctx->pc = 0x20A754u;
            goto label_20a754;
        }
    }
    ctx->pc = 0x20A714u;
label_20a714:
    // 0x20a714: 0x11c2000b  beq         $t6, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x20A714u;
    {
        const bool branch_taken_0x20a714 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 2));
        ctx->pc = 0x20A718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A714u;
        // 0x20a718: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a714) {
            ctx->pc = 0x20A744u;
            goto label_20a744;
        }
    }
    ctx->pc = 0x20A71Cu;
    // 0x20a71c: 0x11cd000b  beq         $t6, $t5, . + 4 + (0xB << 2)
    ctx->pc = 0x20A71Cu;
    {
        const bool branch_taken_0x20a71c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        ctx->pc = 0x20A720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A71Cu;
        // 0x20a720: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a71c) {
            ctx->pc = 0x20A74Cu;
            goto label_20a74c;
        }
    }
    ctx->pc = 0x20A724u;
    // 0x20a724: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x20A724u;
    {
        const bool branch_taken_0x20a724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A724u;
        // 0x20a728: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a724) {
            ctx->pc = 0x20A754u;
            goto label_20a754;
        }
    }
    ctx->pc = 0x20A72Cu;
label_20a72c:
    // 0x20a72c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20a72cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a730: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x20A730u;
    {
        const bool branch_taken_0x20a730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A730u;
        // 0x20a734: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a730) {
            ctx->pc = 0x20A754u;
            goto label_20a754;
        }
    }
    ctx->pc = 0x20A738u;
label_20a738:
    // 0x20a738: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x20a738u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x20a73c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20A73Cu;
    {
        const bool branch_taken_0x20a73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A73Cu;
        // 0x20a740: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a73c) {
            ctx->pc = 0x20A754u;
            goto label_20a754;
        }
    }
    ctx->pc = 0x20A744u;
label_20a744:
    // 0x20a744: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20A744u;
    {
        const bool branch_taken_0x20a744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A744u;
        // 0x20a748: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a744) {
            ctx->pc = 0x20A754u;
            goto label_20a754;
        }
    }
    ctx->pc = 0x20A74Cu;
label_20a74c:
    // 0x20a74c: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x20a74cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x20a750: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x20a750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_20a754:
    // 0x20a754: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x20a754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x20a758: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x20a758u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20a75c: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x20a75cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x20a760: 0xaf070010  sw          $a3, 0x10($t8)
    ctx->pc = 0x20a760u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 16), GPR_U32(ctx, 7));
    // 0x20a764: 0xaf020020  sw          $v0, 0x20($t8)
    ctx->pc = 0x20a764u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 32), GPR_U32(ctx, 2));
    // 0x20a768: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x20a768u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x20a76c: 0xafa60120  sw          $a2, 0x120($sp)
    ctx->pc = 0x20a76cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 6));
    // 0x20a770: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x20a770u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x20a774: 0xae230020  sw          $v1, 0x20($s1)
    ctx->pc = 0x20a774u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 3));
    // 0x20a778: 0x3404b282  ori         $a0, $zero, 0xB282
    ctx->pc = 0x20a778u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x20a77c: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x20a77cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x20a780: 0x348498a0  ori         $a0, $a0, 0x98A0
    ctx->pc = 0x20a780u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39072);
    // 0x20a784: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x20a784u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x20a788: 0x3484a69e  ori         $a0, $a0, 0xA69E
    ctx->pc = 0x20a788u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)42654);
    // 0x20a78c: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x20a78cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x20a790: 0x34845050  ori         $a0, $a0, 0x5050
    ctx->pc = 0x20a790u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20560);
    // 0x20a794: 0xffa40138  sd          $a0, 0x138($sp)
    ctx->pc = 0x20a794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 312), GPR_U64(ctx, 4));
    // 0x20a798: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x20a798u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x20a79c: 0xae270010  sw          $a3, 0x10($s1)
    ctx->pc = 0x20a79cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 7));
    // 0x20a7a0: 0x3c085941  lui         $t0, 0x5941
    ctx->pc = 0x20a7a0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)22849 << 16));
    // 0x20a7a4: 0x35084c50  ori         $t0, $t0, 0x4C50
    ctx->pc = 0x20a7a4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)19536);
    // 0x20a7a8: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x20a7a8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20a7ac: 0xafa50148  sw          $a1, 0x148($sp)
    ctx->pc = 0x20a7acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 5));
    // 0x20a7b0: 0xafaf0108  sw          $t7, 0x108($sp)
    ctx->pc = 0x20a7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 15));
    // 0x20a7b4: 0xffa40110  sd          $a0, 0x110($sp)
    ctx->pc = 0x20a7b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 4));
    // 0x20a7b8: 0x11d8005a  beq         $t6, $t8, . + 4 + (0x5A << 2)
    ctx->pc = 0x20A7B8u;
    {
        const bool branch_taken_0x20a7b8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 24));
        ctx->pc = 0x20A7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A7B8u;
        // 0x20a7bc: 0xafaf0130  sw          $t7, 0x130($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a7b8) {
            ctx->pc = 0x20A924u;
            goto label_20a924;
        }
    }
    ctx->pc = 0x20A7C0u;
    // 0x20a7c0: 0x29c20002  slti        $v0, $t6, 0x2
    ctx->pc = 0x20a7c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x20a7c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20A7C4u;
    {
        const bool branch_taken_0x20a7c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A7C4u;
        // 0x20a7c8: 0x240a0002  addiu       $t2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a7c4) {
            ctx->pc = 0x20A7DCu;
            goto label_20a7dc;
        }
    }
    ctx->pc = 0x20A7CCu;
    // 0x20a7cc: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x20A7CCu;
    {
        const bool branch_taken_0x20a7cc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A7CCu;
        // 0x20a7d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a7cc) {
            ctx->pc = 0x20A7F4u;
            goto label_20a7f4;
        }
    }
    ctx->pc = 0x20A7D4u;
    // 0x20a7d4: 0x1000010b  b           . + 4 + (0x10B << 2)
    ctx->pc = 0x20A7D4u;
    {
        const bool branch_taken_0x20a7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a7d4) {
            ctx->pc = 0x20AC04u;
            goto label_20ac04;
        }
    }
    ctx->pc = 0x20A7DCu;
label_20a7dc:
    // 0x20a7dc: 0x11ca0087  beq         $t6, $t2, . + 4 + (0x87 << 2)
    ctx->pc = 0x20A7DCu;
    {
        const bool branch_taken_0x20a7dc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 10));
        ctx->pc = 0x20A7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A7DCu;
        // 0x20a7e0: 0x3c060001  lui         $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a7dc) {
            ctx->pc = 0x20A9FCu;
            goto label_20a9fc;
        }
    }
    ctx->pc = 0x20A7E4u;
    // 0x20a7e4: 0x11c700cf  beq         $t6, $a3, . + 4 + (0xCF << 2)
    ctx->pc = 0x20A7E4u;
    {
        const bool branch_taken_0x20a7e4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 7));
        ctx->pc = 0x20A7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A7E4u;
        // 0x20a7e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a7e4) {
            ctx->pc = 0x20AB24u;
            goto label_20ab24;
        }
    }
    ctx->pc = 0x20A7ECu;
    // 0x20a7ec: 0x10000105  b           . + 4 + (0x105 << 2)
    ctx->pc = 0x20A7ECu;
    {
        const bool branch_taken_0x20a7ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a7ec) {
            ctx->pc = 0x20AC04u;
            goto label_20ac04;
        }
    }
    ctx->pc = 0x20A7F4u;
label_20a7f4:
    // 0x20a7f4: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x20a7f4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20a7f8: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x20a7f8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x20a7fc: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x20a7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
    // 0x20a800: 0x27a30160  addiu       $v1, $sp, 0x160
    ctx->pc = 0x20a800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x20a804: 0xafb90008  sw          $t9, 0x8($sp)
    ctx->pc = 0x20a804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 25));
    // 0x20a808: 0x34e70003  ori         $a3, $a3, 0x3
    ctx->pc = 0x20a808u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)3);
    // 0x20a80c: 0xafad0004  sw          $t5, 0x4($sp)
    ctx->pc = 0x20a80cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 13));
    // 0x20a810: 0x340b8c9e  ori         $t3, $zero, 0x8C9E
    ctx->pc = 0x20a810u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35998);
    // 0x20a814: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x20a814u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x20a818: 0x356b8ea0  ori         $t3, $t3, 0x8EA0
    ctx->pc = 0x20a818u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)36512);
    // 0x20a81c: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x20a81cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x20a820: 0x356b8892  ori         $t3, $t3, 0x8892
    ctx->pc = 0x20a820u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)34962);
    // 0x20a824: 0xb5bf8  dsll        $t3, $t3, 15
    ctx->pc = 0x20a824u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 15);
    // 0x20a828: 0x356b4750  ori         $t3, $t3, 0x4750
    ctx->pc = 0x20a828u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)18256);
    // 0x20a82c: 0xac670020  sw          $a3, 0x20($v1)
    ctx->pc = 0x20a82cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 7));
    // 0x20a830: 0x3404b282  ori         $a0, $zero, 0xB282
    ctx->pc = 0x20a830u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x20a834: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x20a834u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x20a838: 0x348498a0  ori         $a0, $a0, 0x98A0
    ctx->pc = 0x20a838u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39072);
    // 0x20a83c: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x20a83cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x20a840: 0x34848892  ori         $a0, $a0, 0x8892
    ctx->pc = 0x20a840u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34962);
    // 0x20a844: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x20a844u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x20a848: 0x34844750  ori         $a0, $a0, 0x4750
    ctx->pc = 0x20a848u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
    // 0x20a84c: 0xafaf0160  sw          $t7, 0x160($sp)
    ctx->pc = 0x20a84cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 15));
    // 0x20a850: 0x27a6000c  addiu       $a2, $sp, 0xC
    ctx->pc = 0x20a850u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x20a854: 0xffab0168  sd          $t3, 0x168($sp)
    ctx->pc = 0x20a854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 11));
    // 0x20a858: 0x3c02464f  lui         $v0, 0x464F
    ctx->pc = 0x20a858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17999 << 16));
    // 0x20a85c: 0xac6f0010  sw          $t7, 0x10($v1)
    ctx->pc = 0x20a85cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 15));
    // 0x20a860: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x20a860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x20a864: 0xffa40178  sd          $a0, 0x178($sp)
    ctx->pc = 0x20a864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 376), GPR_U64(ctx, 4));
    // 0x20a868: 0x27a50188  addiu       $a1, $sp, 0x188
    ctx->pc = 0x20a868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
    // 0x20a86c: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x20a86cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
    // 0x20a870: 0x340c8e9c  ori         $t4, $zero, 0x8E9C
    ctx->pc = 0x20a870u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36508);
    // 0x20a874: 0xc6438  dsll        $t4, $t4, 16
    ctx->pc = 0x20a874u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 16);
    // 0x20a878: 0x358c8ea0  ori         $t4, $t4, 0x8EA0
    ctx->pc = 0x20a878u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)36512);
    // 0x20a87c: 0xc6438  dsll        $t4, $t4, 16
    ctx->pc = 0x20a87cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 16);
    // 0x20a880: 0x358c8892  ori         $t4, $t4, 0x8892
    ctx->pc = 0x20a880u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)34962);
    // 0x20a884: 0xc63f8  dsll        $t4, $t4, 15
    ctx->pc = 0x20a884u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 15);
    // 0x20a888: 0x358c4750  ori         $t4, $t4, 0x4750
    ctx->pc = 0x20a888u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)18256);
    // 0x20a88c: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x20a88cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x20a890: 0x27a90018  addiu       $t1, $sp, 0x18
    ctx->pc = 0x20a890u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x20a894: 0xacd80004  sw          $t8, 0x4($a2)
    ctx->pc = 0x20a894u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 24));
    // 0x20a898: 0x3c03474e  lui         $v1, 0x474E
    ctx->pc = 0x20a898u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18254 << 16));
    // 0x20a89c: 0xaca70020  sw          $a3, 0x20($a1)
    ctx->pc = 0x20a89cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 7));
    // 0x20a8a0: 0x34634750  ori         $v1, $v1, 0x4750
    ctx->pc = 0x20a8a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18256);
    // 0x20a8a4: 0xafaf0188  sw          $t7, 0x188($sp)
    ctx->pc = 0x20a8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 15));
    // 0x20a8a8: 0x27a601b0  addiu       $a2, $sp, 0x1B0
    ctx->pc = 0x20a8a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x20a8ac: 0xffac0190  sd          $t4, 0x190($sp)
    ctx->pc = 0x20a8acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 400), GPR_U64(ctx, 12));
    // 0x20a8b0: 0x340aa096  ori         $t2, $zero, 0xA096
    ctx->pc = 0x20a8b0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)41110);
    // 0x20a8b4: 0xa5438  dsll        $t2, $t2, 16
    ctx->pc = 0x20a8b4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 16);
    // 0x20a8b8: 0x354a8ea0  ori         $t2, $t2, 0x8EA0
    ctx->pc = 0x20a8b8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)36512);
    // 0x20a8bc: 0xa5438  dsll        $t2, $t2, 16
    ctx->pc = 0x20a8bcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 16);
    // 0x20a8c0: 0x354a8892  ori         $t2, $t2, 0x8892
    ctx->pc = 0x20a8c0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)34962);
    // 0x20a8c4: 0xa53f8  dsll        $t2, $t2, 15
    ctx->pc = 0x20a8c4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 15);
    // 0x20a8c8: 0x354a4750  ori         $t2, $t2, 0x4750
    ctx->pc = 0x20a8c8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)18256);
    // 0x20a8cc: 0xacaf0010  sw          $t7, 0x10($a1)
    ctx->pc = 0x20a8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 15));
    // 0x20a8d0: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x20a8d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x20a8d4: 0xffab01a0  sd          $t3, 0x1A0($sp)
    ctx->pc = 0x20a8d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 416), GPR_U64(ctx, 11));
    // 0x20a8d8: 0x3c04504b  lui         $a0, 0x504B
    ctx->pc = 0x20a8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20555 << 16));
    // 0x20a8dc: 0xad250008  sw          $a1, 0x8($t1)
    ctx->pc = 0x20a8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 5));
    // 0x20a8e0: 0x34844750  ori         $a0, $a0, 0x4750
    ctx->pc = 0x20a8e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
    // 0x20a8e4: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x20a8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x20a8e8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x20a8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x20a8ec: 0xad380004  sw          $t8, 0x4($t1)
    ctx->pc = 0x20a8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 24));
    // 0x20a8f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x20a8f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x20a8f4: 0xacc70020  sw          $a3, 0x20($a2)
    ctx->pc = 0x20a8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 7));
    // 0x20a8f8: 0xffaa01b8  sd          $t2, 0x1B8($sp)
    ctx->pc = 0x20a8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 440), GPR_U64(ctx, 10));
    // 0x20a8fc: 0xafaf01b0  sw          $t7, 0x1B0($sp)
    ctx->pc = 0x20a8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 15));
    // 0x20a900: 0xaccf0010  sw          $t7, 0x10($a2)
    ctx->pc = 0x20a900u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 15));
    // 0x20a904: 0xffac01c8  sd          $t4, 0x1C8($sp)
    ctx->pc = 0x20a904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 456), GPR_U64(ctx, 12));
    // 0x20a908: 0xad060008  sw          $a2, 0x8($t0)
    ctx->pc = 0x20a908u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 6));
    // 0x20a90c: 0xafa40024  sw          $a0, 0x24($sp)
    ctx->pc = 0x20a90cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 4));
    // 0x20a910: 0xad180004  sw          $t8, 0x4($t0)
    ctx->pc = 0x20a910u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 24));
    // 0x20a914: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x20a914u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x20a918: 0xafad0034  sw          $t5, 0x34($sp)
    ctx->pc = 0x20a918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 13));
    // 0x20a91c: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x20A91Cu;
    {
        const bool branch_taken_0x20a91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A91Cu;
        // 0x20a920: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a91c) {
            ctx->pc = 0x20AC00u;
            goto label_20ac00;
        }
    }
    ctx->pc = 0x20A924u;
label_20a924:
    // 0x20a924: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x20a924u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20a928: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x20a928u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x20a92c: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x20a92cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
    // 0x20a930: 0x27a30160  addiu       $v1, $sp, 0x160
    ctx->pc = 0x20a930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x20a934: 0xafb90008  sw          $t9, 0x8($sp)
    ctx->pc = 0x20a934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 25));
    // 0x20a938: 0x34a50003  ori         $a1, $a1, 0x3
    ctx->pc = 0x20a938u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)3);
    // 0x20a93c: 0xafaa0004  sw          $t2, 0x4($sp)
    ctx->pc = 0x20a93cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 10));
    // 0x20a940: 0x3409989e  ori         $t1, $zero, 0x989E
    ctx->pc = 0x20a940u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39070);
    // 0x20a944: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x20a944u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x20a948: 0x35298ea0  ori         $t1, $t1, 0x8EA0
    ctx->pc = 0x20a948u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)36512);
    // 0x20a94c: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x20a94cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x20a950: 0x35298892  ori         $t1, $t1, 0x8892
    ctx->pc = 0x20a950u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)34962);
    // 0x20a954: 0x94bf8  dsll        $t1, $t1, 15
    ctx->pc = 0x20a954u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 15);
    // 0x20a958: 0x35294750  ori         $t1, $t1, 0x4750
    ctx->pc = 0x20a958u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)18256);
    // 0x20a95c: 0xac650020  sw          $a1, 0x20($v1)
    ctx->pc = 0x20a95cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 5));
    // 0x20a960: 0x3406b282  ori         $a2, $zero, 0xB282
    ctx->pc = 0x20a960u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x20a964: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x20a964u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x20a968: 0x34c698a0  ori         $a2, $a2, 0x98A0
    ctx->pc = 0x20a968u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)39072);
    // 0x20a96c: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x20a96cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x20a970: 0x34c68892  ori         $a2, $a2, 0x8892
    ctx->pc = 0x20a970u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)34962);
    // 0x20a974: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x20a974u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x20a978: 0x34c64750  ori         $a2, $a2, 0x4750
    ctx->pc = 0x20a978u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    // 0x20a97c: 0xafaf0160  sw          $t7, 0x160($sp)
    ctx->pc = 0x20a97cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 15));
    // 0x20a980: 0x27a7000c  addiu       $a3, $sp, 0xC
    ctx->pc = 0x20a980u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x20a984: 0xffa90168  sd          $t1, 0x168($sp)
    ctx->pc = 0x20a984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 9));
    // 0x20a988: 0x3c024c4f  lui         $v0, 0x4C4F
    ctx->pc = 0x20a988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19535 << 16));
    // 0x20a98c: 0xac6f0010  sw          $t7, 0x10($v1)
    ctx->pc = 0x20a98cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 15));
    // 0x20a990: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x20a990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x20a994: 0xffa60178  sd          $a2, 0x178($sp)
    ctx->pc = 0x20a994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 376), GPR_U64(ctx, 6));
    // 0x20a998: 0x27a40188  addiu       $a0, $sp, 0x188
    ctx->pc = 0x20a998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
    // 0x20a99c: 0xace30008  sw          $v1, 0x8($a3)
    ctx->pc = 0x20a99cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 3));
    // 0x20a9a0: 0x34068e9c  ori         $a2, $zero, 0x8E9C
    ctx->pc = 0x20a9a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36508);
    // 0x20a9a4: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x20a9a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x20a9a8: 0x34c68ea0  ori         $a2, $a2, 0x8EA0
    ctx->pc = 0x20a9a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)36512);
    // 0x20a9ac: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x20a9acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x20a9b0: 0x34c68892  ori         $a2, $a2, 0x8892
    ctx->pc = 0x20a9b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)34962);
    // 0x20a9b4: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x20a9b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x20a9b8: 0x34c64750  ori         $a2, $a2, 0x4750
    ctx->pc = 0x20a9b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    // 0x20a9bc: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x20a9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x20a9c0: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x20a9c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x20a9c4: 0xacee0004  sw          $t6, 0x4($a3)
    ctx->pc = 0x20a9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 14));
    // 0x20a9c8: 0x3c03474e  lui         $v1, 0x474E
    ctx->pc = 0x20a9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18254 << 16));
    // 0x20a9cc: 0xac850020  sw          $a1, 0x20($a0)
    ctx->pc = 0x20a9ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 5));
    // 0x20a9d0: 0x34634750  ori         $v1, $v1, 0x4750
    ctx->pc = 0x20a9d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18256);
    // 0x20a9d4: 0xffa60190  sd          $a2, 0x190($sp)
    ctx->pc = 0x20a9d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 400), GPR_U64(ctx, 6));
    // 0x20a9d8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x20a9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x20a9dc: 0xafaf0188  sw          $t7, 0x188($sp)
    ctx->pc = 0x20a9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 15));
    // 0x20a9e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x20a9e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x20a9e4: 0xac8f0010  sw          $t7, 0x10($a0)
    ctx->pc = 0x20a9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 15));
    // 0x20a9e8: 0xffa901a0  sd          $t1, 0x1A0($sp)
    ctx->pc = 0x20a9e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 416), GPR_U64(ctx, 9));
    // 0x20a9ec: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x20a9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x20a9f0: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x20a9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x20a9f4: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x20A9F4u;
    {
        const bool branch_taken_0x20a9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A9F4u;
        // 0x20a9f8: 0xad0e0004  sw          $t6, 0x4($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a9f4) {
            ctx->pc = 0x20ABF4u;
            goto label_20abf4;
        }
    }
    ctx->pc = 0x20A9FCu;
label_20a9fc:
    // 0x20a9fc: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x20a9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
    // 0x20aa00: 0xafb90008  sw          $t9, 0x8($sp)
    ctx->pc = 0x20aa00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 25));
    // 0x20aa04: 0x27a30160  addiu       $v1, $sp, 0x160
    ctx->pc = 0x20aa04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x20aa08: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x20aa08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    // 0x20aa0c: 0x34c60003  ori         $a2, $a2, 0x3
    ctx->pc = 0x20aa0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)3);
    // 0x20aa10: 0xac660020  sw          $a2, 0x20($v1)
    ctx->pc = 0x20aa10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 6));
    // 0x20aa14: 0x340a8a88  ori         $t2, $zero, 0x8A88
    ctx->pc = 0x20aa14u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35464);
    // 0x20aa18: 0xa5438  dsll        $t2, $t2, 16
    ctx->pc = 0x20aa18u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 16);
    // 0x20aa1c: 0x354a8ea0  ori         $t2, $t2, 0x8EA0
    ctx->pc = 0x20aa1cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)36512);
    // 0x20aa20: 0xa5438  dsll        $t2, $t2, 16
    ctx->pc = 0x20aa20u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 16);
    // 0x20aa24: 0x354a8892  ori         $t2, $t2, 0x8892
    ctx->pc = 0x20aa24u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)34962);
    // 0x20aa28: 0xa53f8  dsll        $t2, $t2, 15
    ctx->pc = 0x20aa28u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 15);
    // 0x20aa2c: 0x354a4750  ori         $t2, $t2, 0x4750
    ctx->pc = 0x20aa2cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)18256);
    // 0x20aa30: 0xafaf0160  sw          $t7, 0x160($sp)
    ctx->pc = 0x20aa30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 15));
    // 0x20aa34: 0x3404b282  ori         $a0, $zero, 0xB282
    ctx->pc = 0x20aa34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x20aa38: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x20aa38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x20aa3c: 0x348498a0  ori         $a0, $a0, 0x98A0
    ctx->pc = 0x20aa3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39072);
    // 0x20aa40: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x20aa40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x20aa44: 0x34848892  ori         $a0, $a0, 0x8892
    ctx->pc = 0x20aa44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34962);
    // 0x20aa48: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x20aa48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x20aa4c: 0x34844750  ori         $a0, $a0, 0x4750
    ctx->pc = 0x20aa4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
    // 0x20aa50: 0xffaa0168  sd          $t2, 0x168($sp)
    ctx->pc = 0x20aa50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 10));
    // 0x20aa54: 0x27a5000c  addiu       $a1, $sp, 0xC
    ctx->pc = 0x20aa54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x20aa58: 0xac6f0010  sw          $t7, 0x10($v1)
    ctx->pc = 0x20aa58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 15));
    // 0x20aa5c: 0x3c024544  lui         $v0, 0x4544
    ctx->pc = 0x20aa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17732 << 16));
    // 0x20aa60: 0xffa40178  sd          $a0, 0x178($sp)
    ctx->pc = 0x20aa60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 376), GPR_U64(ctx, 4));
    // 0x20aa64: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x20aa64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x20aa68: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x20aa68u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
    // 0x20aa6c: 0x27a40188  addiu       $a0, $sp, 0x188
    ctx->pc = 0x20aa6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
    // 0x20aa70: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x20aa70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x20aa74: 0x340b8e9c  ori         $t3, $zero, 0x8E9C
    ctx->pc = 0x20aa74u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36508);
    // 0x20aa78: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x20aa78u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x20aa7c: 0x356b8ea0  ori         $t3, $t3, 0x8EA0
    ctx->pc = 0x20aa7cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)36512);
    // 0x20aa80: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x20aa80u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x20aa84: 0x356b8892  ori         $t3, $t3, 0x8892
    ctx->pc = 0x20aa84u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)34962);
    // 0x20aa88: 0xb5bf8  dsll        $t3, $t3, 15
    ctx->pc = 0x20aa88u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 15);
    // 0x20aa8c: 0x356b4750  ori         $t3, $t3, 0x4750
    ctx->pc = 0x20aa8cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)18256);
    // 0x20aa90: 0xacb80004  sw          $t8, 0x4($a1)
    ctx->pc = 0x20aa90u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 24));
    // 0x20aa94: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x20aa94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x20aa98: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x20aa98u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x20aa9c: 0x3c02474e  lui         $v0, 0x474E
    ctx->pc = 0x20aa9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18254 << 16));
    // 0x20aaa0: 0xafaf0188  sw          $t7, 0x188($sp)
    ctx->pc = 0x20aaa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 15));
    // 0x20aaa4: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x20aaa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x20aaa8: 0xffab0190  sd          $t3, 0x190($sp)
    ctx->pc = 0x20aaa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 400), GPR_U64(ctx, 11));
    // 0x20aaac: 0x27a501b0  addiu       $a1, $sp, 0x1B0
    ctx->pc = 0x20aaacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x20aab0: 0xac8f0010  sw          $t7, 0x10($a0)
    ctx->pc = 0x20aab0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 15));
    // 0x20aab4: 0x3409a096  ori         $t1, $zero, 0xA096
    ctx->pc = 0x20aab4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)41110);
    // 0x20aab8: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x20aab8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x20aabc: 0x35298ea0  ori         $t1, $t1, 0x8EA0
    ctx->pc = 0x20aabcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)36512);
    // 0x20aac0: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x20aac0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x20aac4: 0x35298892  ori         $t1, $t1, 0x8892
    ctx->pc = 0x20aac4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)34962);
    // 0x20aac8: 0x94bf8  dsll        $t1, $t1, 15
    ctx->pc = 0x20aac8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 15);
    // 0x20aacc: 0x35294750  ori         $t1, $t1, 0x4750
    ctx->pc = 0x20aaccu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)18256);
    // 0x20aad0: 0xffaa01a0  sd          $t2, 0x1A0($sp)
    ctx->pc = 0x20aad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 416), GPR_U64(ctx, 10));
    // 0x20aad4: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x20aad4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x20aad8: 0xace40008  sw          $a0, 0x8($a3)
    ctx->pc = 0x20aad8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 4));
    // 0x20aadc: 0x3c03504b  lui         $v1, 0x504B
    ctx->pc = 0x20aadcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20555 << 16));
    // 0x20aae0: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x20aae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x20aae4: 0x34634750  ori         $v1, $v1, 0x4750
    ctx->pc = 0x20aae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18256);
    // 0x20aae8: 0xacf80004  sw          $t8, 0x4($a3)
    ctx->pc = 0x20aae8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 24));
    // 0x20aaec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x20aaecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x20aaf0: 0xaca60020  sw          $a2, 0x20($a1)
    ctx->pc = 0x20aaf0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 6));
    // 0x20aaf4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x20aaf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x20aaf8: 0xffa901b8  sd          $t1, 0x1B8($sp)
    ctx->pc = 0x20aaf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 440), GPR_U64(ctx, 9));
    // 0x20aafc: 0xafaf01b0  sw          $t7, 0x1B0($sp)
    ctx->pc = 0x20aafcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 15));
    // 0x20ab00: 0xacaf0010  sw          $t7, 0x10($a1)
    ctx->pc = 0x20ab00u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 15));
    // 0x20ab04: 0xffab01c8  sd          $t3, 0x1C8($sp)
    ctx->pc = 0x20ab04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 456), GPR_U64(ctx, 11));
    // 0x20ab08: 0xad050008  sw          $a1, 0x8($t0)
    ctx->pc = 0x20ab08u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 5));
    // 0x20ab0c: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x20ab0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x20ab10: 0xad180004  sw          $t8, 0x4($t0)
    ctx->pc = 0x20ab10u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 24));
    // 0x20ab14: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x20ab14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x20ab18: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x20ab18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x20ab1c: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x20AB1Cu;
    {
        const bool branch_taken_0x20ab1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AB1Cu;
        // 0x20ab20: 0xafae0034  sw          $t6, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ab1c) {
            ctx->pc = 0x20AC00u;
            goto label_20ac00;
        }
    }
    ctx->pc = 0x20AB24u;
label_20ab24:
    // 0x20ab24: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x20ab24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x20ab28: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x20ab28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
    // 0x20ab2c: 0xafb90008  sw          $t9, 0x8($sp)
    ctx->pc = 0x20ab2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 25));
    // 0x20ab30: 0x27a30160  addiu       $v1, $sp, 0x160
    ctx->pc = 0x20ab30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x20ab34: 0xafaa0004  sw          $t2, 0x4($sp)
    ctx->pc = 0x20ab34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 10));
    // 0x20ab38: 0x34a50003  ori         $a1, $a1, 0x3
    ctx->pc = 0x20ab38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)3);
    // 0x20ab3c: 0xac650020  sw          $a1, 0x20($v1)
    ctx->pc = 0x20ab3cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 5));
    // 0x20ab40: 0x34099296  ori         $t1, $zero, 0x9296
    ctx->pc = 0x20ab40u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)37526);
    // 0x20ab44: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x20ab44u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x20ab48: 0x35298ea0  ori         $t1, $t1, 0x8EA0
    ctx->pc = 0x20ab48u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)36512);
    // 0x20ab4c: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x20ab4cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x20ab50: 0x35298892  ori         $t1, $t1, 0x8892
    ctx->pc = 0x20ab50u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)34962);
    // 0x20ab54: 0x94bf8  dsll        $t1, $t1, 15
    ctx->pc = 0x20ab54u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 15);
    // 0x20ab58: 0x35294750  ori         $t1, $t1, 0x4750
    ctx->pc = 0x20ab58u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)18256);
    // 0x20ab5c: 0xafaf0160  sw          $t7, 0x160($sp)
    ctx->pc = 0x20ab5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 15));
    // 0x20ab60: 0x3404b282  ori         $a0, $zero, 0xB282
    ctx->pc = 0x20ab60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x20ab64: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x20ab64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x20ab68: 0x348498a0  ori         $a0, $a0, 0x98A0
    ctx->pc = 0x20ab68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39072);
    // 0x20ab6c: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x20ab6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x20ab70: 0x34848892  ori         $a0, $a0, 0x8892
    ctx->pc = 0x20ab70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34962);
    // 0x20ab74: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x20ab74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x20ab78: 0x34844750  ori         $a0, $a0, 0x4750
    ctx->pc = 0x20ab78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
    // 0x20ab7c: 0xffa90168  sd          $t1, 0x168($sp)
    ctx->pc = 0x20ab7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 9));
    // 0x20ab80: 0x27a7000c  addiu       $a3, $sp, 0xC
    ctx->pc = 0x20ab80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x20ab84: 0xac6f0010  sw          $t7, 0x10($v1)
    ctx->pc = 0x20ab84u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 15));
    // 0x20ab88: 0x3c02494b  lui         $v0, 0x494B
    ctx->pc = 0x20ab88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18763 << 16));
    // 0x20ab8c: 0xffa40178  sd          $a0, 0x178($sp)
    ctx->pc = 0x20ab8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 376), GPR_U64(ctx, 4));
    // 0x20ab90: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x20ab90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x20ab94: 0xace30008  sw          $v1, 0x8($a3)
    ctx->pc = 0x20ab94u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 3));
    // 0x20ab98: 0x27a40188  addiu       $a0, $sp, 0x188
    ctx->pc = 0x20ab98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
    // 0x20ab9c: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x20ab9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x20aba0: 0x34068e9c  ori         $a2, $zero, 0x8E9C
    ctx->pc = 0x20aba0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36508);
    // 0x20aba4: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x20aba4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x20aba8: 0x34c68ea0  ori         $a2, $a2, 0x8EA0
    ctx->pc = 0x20aba8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)36512);
    // 0x20abac: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x20abacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x20abb0: 0x34c68892  ori         $a2, $a2, 0x8892
    ctx->pc = 0x20abb0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)34962);
    // 0x20abb4: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x20abb4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x20abb8: 0x34c64750  ori         $a2, $a2, 0x4750
    ctx->pc = 0x20abb8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    // 0x20abbc: 0xacf80004  sw          $t8, 0x4($a3)
    ctx->pc = 0x20abbcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 24));
    // 0x20abc0: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x20abc0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x20abc4: 0xac850020  sw          $a1, 0x20($a0)
    ctx->pc = 0x20abc4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 5));
    // 0x20abc8: 0x3c03474e  lui         $v1, 0x474E
    ctx->pc = 0x20abc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18254 << 16));
    // 0x20abcc: 0xffa60190  sd          $a2, 0x190($sp)
    ctx->pc = 0x20abccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 400), GPR_U64(ctx, 6));
    // 0x20abd0: 0x34634750  ori         $v1, $v1, 0x4750
    ctx->pc = 0x20abd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18256);
    // 0x20abd4: 0xafaf0188  sw          $t7, 0x188($sp)
    ctx->pc = 0x20abd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 15));
    // 0x20abd8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x20abd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x20abdc: 0xac8f0010  sw          $t7, 0x10($a0)
    ctx->pc = 0x20abdcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 15));
    // 0x20abe0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x20abe0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x20abe4: 0xffa901a0  sd          $t1, 0x1A0($sp)
    ctx->pc = 0x20abe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 416), GPR_U64(ctx, 9));
    // 0x20abe8: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x20abe8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x20abec: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x20abecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x20abf0: 0xad180004  sw          $t8, 0x4($t0)
    ctx->pc = 0x20abf0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 24));
label_20abf4:
    // 0x20abf4: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x20abf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x20abf8: 0xafaa0028  sw          $t2, 0x28($sp)
    ctx->pc = 0x20abf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 10));
    // 0x20abfc: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x20abfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
label_20ac00:
    // 0x20ac00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20ac00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20ac04:
    // 0x20ac04: 0x11c20039  beq         $t6, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x20AC04u;
    {
        const bool branch_taken_0x20ac04 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 2));
        ctx->pc = 0x20AC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AC04u;
        // 0x20ac08: 0x29c20002  slti        $v0, $t6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ac04) {
            ctx->pc = 0x20ACECu;
            goto label_20acec;
        }
    }
    ctx->pc = 0x20AC0Cu;
    // 0x20ac0c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20AC0Cu;
    {
        const bool branch_taken_0x20ac0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AC0Cu;
        // 0x20ac10: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ac0c) {
            ctx->pc = 0x20AC24u;
            goto label_20ac24;
        }
    }
    ctx->pc = 0x20AC14u;
    // 0x20ac14: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x20AC14u;
    {
        const bool branch_taken_0x20ac14 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AC14u;
        // 0x20ac18: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ac14) {
            ctx->pc = 0x20AC3Cu;
            goto label_20ac3c;
        }
    }
    ctx->pc = 0x20AC1Cu;
    // 0x20ac1c: 0x100000c0  b           . + 4 + (0xC0 << 2)
    ctx->pc = 0x20AC1Cu;
    {
        const bool branch_taken_0x20ac1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AC1Cu;
        // 0x20ac20: 0x7bb104f0  lq          $s1, 0x4F0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ac1c) {
            ctx->pc = 0x20AF20u;
            goto label_20af20;
        }
    }
    ctx->pc = 0x20AC24u;
label_20ac24:
    // 0x20ac24: 0x11c2005d  beq         $t6, $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x20AC24u;
    {
        const bool branch_taken_0x20ac24 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 2));
        ctx->pc = 0x20AC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AC24u;
        // 0x20ac28: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ac24) {
            ctx->pc = 0x20AD9Cu;
            goto label_20ad9c;
        }
    }
    ctx->pc = 0x20AC2Cu;
    // 0x20ac2c: 0x11c20087  beq         $t6, $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x20AC2Cu;
    {
        const bool branch_taken_0x20ac2c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 2));
        ctx->pc = 0x20AC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AC2Cu;
        // 0x20ac30: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ac2c) {
            ctx->pc = 0x20AE4Cu;
            goto label_20ae4c;
        }
    }
    ctx->pc = 0x20AC34u;
    // 0x20ac34: 0x100000ba  b           . + 4 + (0xBA << 2)
    ctx->pc = 0x20AC34u;
    {
        const bool branch_taken_0x20ac34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AC34u;
        // 0x20ac38: 0x7bb104f0  lq          $s1, 0x4F0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ac34) {
            ctx->pc = 0x20AF20u;
            goto label_20af20;
        }
    }
    ctx->pc = 0x20AC3Cu;
label_20ac3c:
    // 0x20ac3c: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x20ac3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x20ac40: 0x27a301e0  addiu       $v1, $sp, 0x1E0
    ctx->pc = 0x20ac40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x20ac44: 0x24447730  addiu       $a0, $v0, 0x7730
    ctx->pc = 0x20ac44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 30512));
    // 0x20ac48: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x20ac48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x20ac4c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x20AC4Cu;
    {
        const bool branch_taken_0x20ac4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AC4Cu;
        // 0x20ac50: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ac4c) {
            ctx->pc = 0x20ACB0u;
            goto label_20acb0;
        }
    }
    ctx->pc = 0x20AC54u;
    // 0x20ac54: 0x24820300  addiu       $v0, $a0, 0x300
    ctx->pc = 0x20ac54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 768));
    // 0x20ac58: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x20ac58u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20ac5c:
    // 0x20ac5c: 0x68850007  ldl         $a1, 0x7($a0)
    ctx->pc = 0x20ac5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x20ac60: 0x6c850000  ldr         $a1, 0x0($a0)
    ctx->pc = 0x20ac60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x20ac64: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x20ac64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x20ac68: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x20ac68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x20ac6c: 0x68870017  ldl         $a3, 0x17($a0)
    ctx->pc = 0x20ac6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x20ac70: 0x6c870010  ldr         $a3, 0x10($a0)
    ctx->pc = 0x20ac70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x20ac74: 0x688a001f  ldl         $t2, 0x1F($a0)
    ctx->pc = 0x20ac74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x20ac78: 0x6c8a0018  ldr         $t2, 0x18($a0)
    ctx->pc = 0x20ac78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x20ac7c: 0xb0650007  sdl         $a1, 0x7($v1)
    ctx->pc = 0x20ac7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ac80: 0xb4650000  sdr         $a1, 0x0($v1)
    ctx->pc = 0x20ac80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ac84: 0xb066000f  sdl         $a2, 0xF($v1)
    ctx->pc = 0x20ac84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ac88: 0xb4660008  sdr         $a2, 0x8($v1)
    ctx->pc = 0x20ac88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ac8c: 0xb0670017  sdl         $a3, 0x17($v1)
    ctx->pc = 0x20ac8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ac90: 0xb4670010  sdr         $a3, 0x10($v1)
    ctx->pc = 0x20ac90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ac94: 0xb06a001f  sdl         $t2, 0x1F($v1)
    ctx->pc = 0x20ac94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ac98: 0xb46a0018  sdr         $t2, 0x18($v1)
    ctx->pc = 0x20ac98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ac9c: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x20ac9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x20aca0: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x20ACA0u;
    {
        const bool branch_taken_0x20aca0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x20ACA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ACA0u;
        // 0x20aca4: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20aca0) {
            ctx->pc = 0x20AC5Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20ac5c;
        }
    }
    ctx->pc = 0x20ACA8u;
    // 0x20aca8: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x20ACA8u;
    {
        const bool branch_taken_0x20aca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20ACACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ACA8u;
        // 0x20acac: 0x3c074557  lui         $a3, 0x4557 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17751 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20aca8) {
            ctx->pc = 0x20AEF8u;
            goto label_20aef8;
        }
    }
    ctx->pc = 0x20ACB0u;
label_20acb0:
    // 0x20acb0: 0x24820300  addiu       $v0, $a0, 0x300
    ctx->pc = 0x20acb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 768));
    // 0x20acb4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x20acb4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20acb8:
    // 0x20acb8: 0xdc850000  ld          $a1, 0x0($a0)
    ctx->pc = 0x20acb8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20acbc: 0xdc860008  ld          $a2, 0x8($a0)
    ctx->pc = 0x20acbcu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x20acc0: 0xdc870010  ld          $a3, 0x10($a0)
    ctx->pc = 0x20acc0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x20acc4: 0xdc8a0018  ld          $t2, 0x18($a0)
    ctx->pc = 0x20acc4u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x20acc8: 0xfc650000  sd          $a1, 0x0($v1)
    ctx->pc = 0x20acc8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 5));
    // 0x20accc: 0xfc660008  sd          $a2, 0x8($v1)
    ctx->pc = 0x20acccu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 6));
    // 0x20acd0: 0xfc670010  sd          $a3, 0x10($v1)
    ctx->pc = 0x20acd0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 7));
    // 0x20acd4: 0xfc6a0018  sd          $t2, 0x18($v1)
    ctx->pc = 0x20acd4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 10));
    // 0x20acd8: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x20acd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x20acdc: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x20ACDCu;
    {
        const bool branch_taken_0x20acdc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x20ACE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ACDCu;
        // 0x20ace0: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20acdc) {
            ctx->pc = 0x20ACB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20acb8;
        }
    }
    ctx->pc = 0x20ACE4u;
    // 0x20ace4: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x20ACE4u;
    {
        const bool branch_taken_0x20ace4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20ACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ACE4u;
        // 0x20ace8: 0x3c074557  lui         $a3, 0x4557 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17751 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ace4) {
            ctx->pc = 0x20AEF8u;
            goto label_20aef8;
        }
    }
    ctx->pc = 0x20ACECu;
label_20acec:
    // 0x20acec: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x20acecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x20acf0: 0x27a301e0  addiu       $v1, $sp, 0x1E0
    ctx->pc = 0x20acf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x20acf4: 0x24447a30  addiu       $a0, $v0, 0x7A30
    ctx->pc = 0x20acf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 31280));
    // 0x20acf8: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x20acf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x20acfc: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x20ACFCu;
    {
        const bool branch_taken_0x20acfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ACFCu;
        // 0x20ad00: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20acfc) {
            ctx->pc = 0x20AD60u;
            goto label_20ad60;
        }
    }
    ctx->pc = 0x20AD04u;
    // 0x20ad04: 0x24820200  addiu       $v0, $a0, 0x200
    ctx->pc = 0x20ad04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 512));
    // 0x20ad08: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x20ad08u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20ad0c:
    // 0x20ad0c: 0x68850007  ldl         $a1, 0x7($a0)
    ctx->pc = 0x20ad0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x20ad10: 0x6c850000  ldr         $a1, 0x0($a0)
    ctx->pc = 0x20ad10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x20ad14: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x20ad14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x20ad18: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x20ad18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x20ad1c: 0x68870017  ldl         $a3, 0x17($a0)
    ctx->pc = 0x20ad1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x20ad20: 0x6c870010  ldr         $a3, 0x10($a0)
    ctx->pc = 0x20ad20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x20ad24: 0x688a001f  ldl         $t2, 0x1F($a0)
    ctx->pc = 0x20ad24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x20ad28: 0x6c8a0018  ldr         $t2, 0x18($a0)
    ctx->pc = 0x20ad28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x20ad2c: 0xb0650007  sdl         $a1, 0x7($v1)
    ctx->pc = 0x20ad2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ad30: 0xb4650000  sdr         $a1, 0x0($v1)
    ctx->pc = 0x20ad30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ad34: 0xb066000f  sdl         $a2, 0xF($v1)
    ctx->pc = 0x20ad34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ad38: 0xb4660008  sdr         $a2, 0x8($v1)
    ctx->pc = 0x20ad38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ad3c: 0xb0670017  sdl         $a3, 0x17($v1)
    ctx->pc = 0x20ad3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ad40: 0xb4670010  sdr         $a3, 0x10($v1)
    ctx->pc = 0x20ad40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ad44: 0xb06a001f  sdl         $t2, 0x1F($v1)
    ctx->pc = 0x20ad44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ad48: 0xb46a0018  sdr         $t2, 0x18($v1)
    ctx->pc = 0x20ad48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ad4c: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x20ad4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x20ad50: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x20AD50u;
    {
        const bool branch_taken_0x20ad50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x20AD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AD50u;
        // 0x20ad54: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ad50) {
            ctx->pc = 0x20AD0Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20ad0c;
        }
    }
    ctx->pc = 0x20AD58u;
    // 0x20ad58: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x20AD58u;
    {
        const bool branch_taken_0x20ad58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AD58u;
        // 0x20ad5c: 0x3c074557  lui         $a3, 0x4557 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17751 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ad58) {
            ctx->pc = 0x20AEF8u;
            goto label_20aef8;
        }
    }
    ctx->pc = 0x20AD60u;
label_20ad60:
    // 0x20ad60: 0x24820200  addiu       $v0, $a0, 0x200
    ctx->pc = 0x20ad60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 512));
    // 0x20ad64: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x20ad64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20ad68:
    // 0x20ad68: 0xdc850000  ld          $a1, 0x0($a0)
    ctx->pc = 0x20ad68u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20ad6c: 0xdc860008  ld          $a2, 0x8($a0)
    ctx->pc = 0x20ad6cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x20ad70: 0xdc870010  ld          $a3, 0x10($a0)
    ctx->pc = 0x20ad70u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x20ad74: 0xdc8a0018  ld          $t2, 0x18($a0)
    ctx->pc = 0x20ad74u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x20ad78: 0xfc650000  sd          $a1, 0x0($v1)
    ctx->pc = 0x20ad78u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 5));
    // 0x20ad7c: 0xfc660008  sd          $a2, 0x8($v1)
    ctx->pc = 0x20ad7cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 6));
    // 0x20ad80: 0xfc670010  sd          $a3, 0x10($v1)
    ctx->pc = 0x20ad80u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 7));
    // 0x20ad84: 0xfc6a0018  sd          $t2, 0x18($v1)
    ctx->pc = 0x20ad84u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 10));
    // 0x20ad88: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x20ad88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x20ad8c: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x20AD8Cu;
    {
        const bool branch_taken_0x20ad8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x20AD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AD8Cu;
        // 0x20ad90: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ad8c) {
            ctx->pc = 0x20AD68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20ad68;
        }
    }
    ctx->pc = 0x20AD94u;
    // 0x20ad94: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x20AD94u;
    {
        const bool branch_taken_0x20ad94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AD94u;
        // 0x20ad98: 0x3c074557  lui         $a3, 0x4557 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17751 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ad94) {
            ctx->pc = 0x20AEF8u;
            goto label_20aef8;
        }
    }
    ctx->pc = 0x20AD9Cu;
label_20ad9c:
    // 0x20ad9c: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x20ad9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x20ada0: 0x27a301e0  addiu       $v1, $sp, 0x1E0
    ctx->pc = 0x20ada0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x20ada4: 0x24447c30  addiu       $a0, $v0, 0x7C30
    ctx->pc = 0x20ada4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 31792));
    // 0x20ada8: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x20ada8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x20adac: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x20ADACu;
    {
        const bool branch_taken_0x20adac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20ADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20ADACu;
        // 0x20adb0: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20adac) {
            ctx->pc = 0x20AE10u;
            goto label_20ae10;
        }
    }
    ctx->pc = 0x20ADB4u;
    // 0x20adb4: 0x248202e0  addiu       $v0, $a0, 0x2E0
    ctx->pc = 0x20adb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    // 0x20adb8: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x20adb8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_20adbc:
    // 0x20adbc: 0x68850007  ldl         $a1, 0x7($a0)
    ctx->pc = 0x20adbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x20adc0: 0x6c850000  ldr         $a1, 0x0($a0)
    ctx->pc = 0x20adc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x20adc4: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x20adc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x20adc8: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x20adc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x20adcc: 0x68870017  ldl         $a3, 0x17($a0)
    ctx->pc = 0x20adccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x20add0: 0x6c870010  ldr         $a3, 0x10($a0)
    ctx->pc = 0x20add0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x20add4: 0x688a001f  ldl         $t2, 0x1F($a0)
    ctx->pc = 0x20add4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x20add8: 0x6c8a0018  ldr         $t2, 0x18($a0)
    ctx->pc = 0x20add8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x20addc: 0xb0650007  sdl         $a1, 0x7($v1)
    ctx->pc = 0x20addcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ade0: 0xb4650000  sdr         $a1, 0x0($v1)
    ctx->pc = 0x20ade0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ade4: 0xb066000f  sdl         $a2, 0xF($v1)
    ctx->pc = 0x20ade4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ade8: 0xb4660008  sdr         $a2, 0x8($v1)
    ctx->pc = 0x20ade8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20adec: 0xb0670017  sdl         $a3, 0x17($v1)
    ctx->pc = 0x20adecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20adf0: 0xb4670010  sdr         $a3, 0x10($v1)
    ctx->pc = 0x20adf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20adf4: 0xb06a001f  sdl         $t2, 0x1F($v1)
    ctx->pc = 0x20adf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20adf8: 0xb46a0018  sdr         $t2, 0x18($v1)
    ctx->pc = 0x20adf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20adfc: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x20adfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x20ae00: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x20AE00u;
    {
        const bool branch_taken_0x20ae00 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x20AE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AE00u;
        // 0x20ae04: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ae00) {
            ctx->pc = 0x20ADBCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20adbc;
        }
    }
    ctx->pc = 0x20AE08u;
    // 0x20ae08: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x20AE08u;
    {
        const bool branch_taken_0x20ae08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AE08u;
        // 0x20ae0c: 0x3c074557  lui         $a3, 0x4557 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17751 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ae08) {
            ctx->pc = 0x20AEF8u;
            goto label_20aef8;
        }
    }
    ctx->pc = 0x20AE10u;
label_20ae10:
    // 0x20ae10: 0x248202e0  addiu       $v0, $a0, 0x2E0
    ctx->pc = 0x20ae10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    // 0x20ae14: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x20ae14u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_20ae18:
    // 0x20ae18: 0xdc850000  ld          $a1, 0x0($a0)
    ctx->pc = 0x20ae18u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20ae1c: 0xdc860008  ld          $a2, 0x8($a0)
    ctx->pc = 0x20ae1cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x20ae20: 0xdc870010  ld          $a3, 0x10($a0)
    ctx->pc = 0x20ae20u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x20ae24: 0xdc8a0018  ld          $t2, 0x18($a0)
    ctx->pc = 0x20ae24u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x20ae28: 0xfc650000  sd          $a1, 0x0($v1)
    ctx->pc = 0x20ae28u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 5));
    // 0x20ae2c: 0xfc660008  sd          $a2, 0x8($v1)
    ctx->pc = 0x20ae2cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 6));
    // 0x20ae30: 0xfc670010  sd          $a3, 0x10($v1)
    ctx->pc = 0x20ae30u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 7));
    // 0x20ae34: 0xfc6a0018  sd          $t2, 0x18($v1)
    ctx->pc = 0x20ae34u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 10));
    // 0x20ae38: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x20ae38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x20ae3c: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x20AE3Cu;
    {
        const bool branch_taken_0x20ae3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x20AE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AE3Cu;
        // 0x20ae40: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ae3c) {
            ctx->pc = 0x20AE18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20ae18;
        }
    }
    ctx->pc = 0x20AE44u;
    // 0x20ae44: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x20AE44u;
    {
        const bool branch_taken_0x20ae44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AE44u;
        // 0x20ae48: 0x3c074557  lui         $a3, 0x4557 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17751 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ae44) {
            ctx->pc = 0x20AEF8u;
            goto label_20aef8;
        }
    }
    ctx->pc = 0x20AE4Cu;
label_20ae4c:
    // 0x20ae4c: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x20ae4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x20ae50: 0x27a301e0  addiu       $v1, $sp, 0x1E0
    ctx->pc = 0x20ae50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x20ae54: 0x24447f10  addiu       $a0, $v0, 0x7F10
    ctx->pc = 0x20ae54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32528));
    // 0x20ae58: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x20ae58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x20ae5c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x20AE5Cu;
    {
        const bool branch_taken_0x20ae5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AE5Cu;
        // 0x20ae60: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ae5c) {
            ctx->pc = 0x20AEC0u;
            goto label_20aec0;
        }
    }
    ctx->pc = 0x20AE64u;
    // 0x20ae64: 0x248202e0  addiu       $v0, $a0, 0x2E0
    ctx->pc = 0x20ae64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    // 0x20ae68: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x20ae68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_20ae6c:
    // 0x20ae6c: 0x68850007  ldl         $a1, 0x7($a0)
    ctx->pc = 0x20ae6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x20ae70: 0x6c850000  ldr         $a1, 0x0($a0)
    ctx->pc = 0x20ae70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x20ae74: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x20ae74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x20ae78: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x20ae78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x20ae7c: 0x68870017  ldl         $a3, 0x17($a0)
    ctx->pc = 0x20ae7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x20ae80: 0x6c870010  ldr         $a3, 0x10($a0)
    ctx->pc = 0x20ae80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x20ae84: 0x688a001f  ldl         $t2, 0x1F($a0)
    ctx->pc = 0x20ae84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x20ae88: 0x6c8a0018  ldr         $t2, 0x18($a0)
    ctx->pc = 0x20ae88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x20ae8c: 0xb0650007  sdl         $a1, 0x7($v1)
    ctx->pc = 0x20ae8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ae90: 0xb4650000  sdr         $a1, 0x0($v1)
    ctx->pc = 0x20ae90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ae94: 0xb066000f  sdl         $a2, 0xF($v1)
    ctx->pc = 0x20ae94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ae98: 0xb4660008  sdr         $a2, 0x8($v1)
    ctx->pc = 0x20ae98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20ae9c: 0xb0670017  sdl         $a3, 0x17($v1)
    ctx->pc = 0x20ae9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20aea0: 0xb4670010  sdr         $a3, 0x10($v1)
    ctx->pc = 0x20aea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20aea4: 0xb06a001f  sdl         $t2, 0x1F($v1)
    ctx->pc = 0x20aea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20aea8: 0xb46a0018  sdr         $t2, 0x18($v1)
    ctx->pc = 0x20aea8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x20aeac: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x20aeacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x20aeb0: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x20AEB0u;
    {
        const bool branch_taken_0x20aeb0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x20AEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AEB0u;
        // 0x20aeb4: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20aeb0) {
            ctx->pc = 0x20AE6Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20ae6c;
        }
    }
    ctx->pc = 0x20AEB8u;
    // 0x20aeb8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x20AEB8u;
    {
        const bool branch_taken_0x20aeb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20AEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AEB8u;
        // 0x20aebc: 0x3c074557  lui         $a3, 0x4557 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17751 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20aeb8) {
            ctx->pc = 0x20AEF8u;
            goto label_20aef8;
        }
    }
    ctx->pc = 0x20AEC0u;
label_20aec0:
    // 0x20aec0: 0x248202e0  addiu       $v0, $a0, 0x2E0
    ctx->pc = 0x20aec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    // 0x20aec4: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x20aec4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_20aec8:
    // 0x20aec8: 0xdc850000  ld          $a1, 0x0($a0)
    ctx->pc = 0x20aec8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x20aecc: 0xdc860008  ld          $a2, 0x8($a0)
    ctx->pc = 0x20aeccu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x20aed0: 0xdc870010  ld          $a3, 0x10($a0)
    ctx->pc = 0x20aed0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x20aed4: 0xdc8a0018  ld          $t2, 0x18($a0)
    ctx->pc = 0x20aed4u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x20aed8: 0xfc650000  sd          $a1, 0x0($v1)
    ctx->pc = 0x20aed8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 5));
    // 0x20aedc: 0xfc660008  sd          $a2, 0x8($v1)
    ctx->pc = 0x20aedcu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 6));
    // 0x20aee0: 0xfc670010  sd          $a3, 0x10($v1)
    ctx->pc = 0x20aee0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 7));
    // 0x20aee4: 0xfc6a0018  sd          $t2, 0x18($v1)
    ctx->pc = 0x20aee4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 10));
    // 0x20aee8: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x20aee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x20aeec: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x20AEECu;
    {
        const bool branch_taken_0x20aeec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x20AEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AEECu;
        // 0x20aef0: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20aeec) {
            ctx->pc = 0x20AEC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20aec8;
        }
    }
    ctx->pc = 0x20AEF4u;
    // 0x20aef4: 0x3c074557  lui         $a3, 0x4557
    ctx->pc = 0x20aef4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17751 << 16));
label_20aef8:
    // 0x20aef8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20aef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20aefc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x20aefcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20af00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20af00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20af04: 0x34e75250  ori         $a3, $a3, 0x5250
    ctx->pc = 0x20af04u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21072);
    // 0x20af08: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x20af08u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20af0c: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x20AF0Cu;
    SET_GPR_U32(ctx, 31, 0x20AF14u);
    ctx->pc = 0x20AF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20AF0Cu;
    // 0x20af10: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x20AF0Cu, 0x20AF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20AF14u;
label_20af14:
    // 0x20af14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20af14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20af18: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x20af18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20af1c: 0x7bb104f0  lq          $s1, 0x4F0($sp)
    ctx->pc = 0x20af1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1264)));
label_20af20:
    // 0x20af20: 0x7bb00500  lq          $s0, 0x500($sp)
    ctx->pc = 0x20af20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1280)));
    // 0x20af24: 0xdfbf04e0  ld          $ra, 0x4E0($sp)
    ctx->pc = 0x20af24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1248)));
    // 0x20af28: 0x3e00008  jr          $ra
    ctx->pc = 0x20AF28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20AF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20AF28u;
        // 0x20af2c: 0x27bd0510  addiu       $sp, $sp, 0x510 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1296));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20AF28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20AF30u;
}
