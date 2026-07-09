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

// Function: sub_00208588
// Address: 0x208588 - 0x2087f0
void sub_00208588_0x208588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00208588_0x208588");
#endif

    switch (ctx->pc) {
        case 0x2085c8u: goto label_2085c8;
        case 0x2085e0u: goto label_2085e0;
        case 0x2085f0u: goto label_2085f0;
        case 0x20860cu: goto label_20860c;
        case 0x208644u: goto label_208644;
        case 0x208670u: goto label_208670;
        case 0x2086b0u: goto label_2086b0;
        case 0x2086f8u: goto label_2086f8;
        case 0x208764u: goto label_208764;
        case 0x20877cu: goto label_20877c;
        case 0x208790u: goto label_208790;
        case 0x2087a4u: goto label_2087a4;
        case 0x2087b4u: goto label_2087b4;
        default: break;
    }

    ctx->pc = 0x208588u;

    // 0x208588: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x208588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x20858c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x20858cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x208590: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x208590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x208594: 0x2404408c  addiu       $a0, $zero, 0x408C
    ctx->pc = 0x208594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16524));
    // 0x208598: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x208598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x20859c: 0x24a5ae90  addiu       $a1, $a1, -0x5170
    ctx->pc = 0x20859cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946448));
    // 0x2085a0: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x2085a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x2085a4: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x2085a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x2085a8: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x2085a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x2085ac: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x2085acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x2085b0: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x2085b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x2085b4: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x2085b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x2085b8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2085b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2085bc: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2085bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2085c0: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x2085C0u;
    SET_GPR_U32(ctx, 31, 0x2085C8u);
    ctx->pc = 0x2085C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2085C0u;
    // 0x2085c4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x2085C0u, 0x2085C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2085C8u;
label_2085c8:
    // 0x2085c8: 0x2405408c  addiu       $a1, $zero, 0x408C
    ctx->pc = 0x2085c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16524));
    // 0x2085cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2085ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2085d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2085d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2085d4: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x2085d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2085d8: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x2085D8u;
    SET_GPR_U32(ctx, 31, 0x2085E0u);
    ctx->pc = 0x2085DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2085D8u;
    // 0x2085dc: 0xaf82d8f0  sw          $v0, -0x2710($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957296), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x2085D8u, 0x2085E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2085E0u;
label_2085e0:
    // 0x2085e0: 0x3c054152  lui         $a1, 0x4152
    ctx->pc = 0x2085e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16722 << 16));
    // 0x2085e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2085e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2085e8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2085E8u;
    SET_GPR_U32(ctx, 31, 0x2085F0u);
    ctx->pc = 0x2085ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2085E8u;
    // 0x2085ec: 0x34a55950  ori         $a1, $a1, 0x5950 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2085E8u, 0x2085F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2085F0u;
label_2085f0:
    // 0x2085f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2085f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2085f4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2085f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2085f8: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2085F8u;
    {
        const bool branch_taken_0x2085f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2085FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2085F8u;
        // 0x2085fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2085f8) {
            ctx->pc = 0x208610u;
            goto label_208610;
        }
    }
    ctx->pc = 0x208600u;
    // 0x208600: 0x3c054152  lui         $a1, 0x4152
    ctx->pc = 0x208600u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16722 << 16));
    // 0x208604: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x208604u;
    SET_GPR_U32(ctx, 31, 0x20860Cu);
    ctx->pc = 0x208608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208604u;
    // 0x208608: 0x34a55950  ori         $a1, $a1, 0x5950 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x208604u, 0x20860Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20860Cu;
label_20860c:
    // 0x20860c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20860cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_208610:
    // 0x208610: 0x16000061  bnez        $s0, . + 4 + (0x61 << 2)
    ctx->pc = 0x208610u;
    {
        const bool branch_taken_0x208610 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x208614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208610u;
        // 0x208614: 0x3c054152  lui         $a1, 0x4152 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16722 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208610) {
            ctx->pc = 0x208798u;
            goto label_208798;
        }
    }
    ctx->pc = 0x208618u;
    // 0x208618: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x208618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x20861c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x20861cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x208620: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x208620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x208624: 0x24a57618  addiu       $a1, $a1, 0x7618
    ctx->pc = 0x208624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30232));
    // 0x208628: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x208628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x20862c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20862cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208630: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x208630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x208634: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x208634u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x208638: 0xa7a00044  sh          $zero, 0x44($sp)
    ctx->pc = 0x208638u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 68), (uint16_t)GPR_U32(ctx, 0));
    // 0x20863c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x20863Cu;
    SET_GPR_U32(ctx, 31, 0x208644u);
    ctx->pc = 0x208640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20863Cu;
    // 0x208640: 0xafa0004c  sw          $zero, 0x4C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x20863Cu, 0x208644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208644u;
label_208644:
    // 0x208644: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x208644u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208648: 0x16000035  bnez        $s0, . + 4 + (0x35 << 2)
    ctx->pc = 0x208648u;
    {
        const bool branch_taken_0x208648 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20864Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208648u;
        // 0x20864c: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208648) {
            ctx->pc = 0x208720u;
            goto label_208720;
        }
    }
    ctx->pc = 0x208650u;
    // 0x208650: 0x27be0052  addiu       $fp, $sp, 0x52
    ctx->pc = 0x208650u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 82));
    // 0x208654: 0x27b70053  addiu       $s7, $sp, 0x53
    ctx->pc = 0x208654u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 83));
    // 0x208658: 0x27b60050  addiu       $s6, $sp, 0x50
    ctx->pc = 0x208658u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x20865c: 0x27b50054  addiu       $s5, $sp, 0x54
    ctx->pc = 0x20865cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x208660: 0x27b40055  addiu       $s4, $sp, 0x55
    ctx->pc = 0x208660u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 85));
    // 0x208664: 0x27b30056  addiu       $s3, $sp, 0x56
    ctx->pc = 0x208664u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 86));
    // 0x208668: 0x27b20057  addiu       $s2, $sp, 0x57
    ctx->pc = 0x208668u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 87));
    // 0x20866c: 0x27b10058  addiu       $s1, $sp, 0x58
    ctx->pc = 0x20866cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
label_208670:
    // 0x208670: 0xafbe0000  sw          $fp, 0x0($sp)
    ctx->pc = 0x208670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 30));
    // 0x208674: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x208674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208678: 0xafb70008  sw          $s7, 0x8($sp)
    ctx->pc = 0x208678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 23));
    // 0x20867c: 0x24457648  addiu       $a1, $v0, 0x7648
    ctx->pc = 0x20867cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 30280));
    // 0x208680: 0xafb50010  sw          $s5, 0x10($sp)
    ctx->pc = 0x208680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 21));
    // 0x208684: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x208684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x208688: 0xafb40018  sw          $s4, 0x18($sp)
    ctx->pc = 0x208688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 20));
    // 0x20868c: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x20868cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x208690: 0xafb30020  sw          $s3, 0x20($sp)
    ctx->pc = 0x208690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 19));
    // 0x208694: 0x27a80064  addiu       $t0, $sp, 0x64
    ctx->pc = 0x208694u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x208698: 0xafb20028  sw          $s2, 0x28($sp)
    ctx->pc = 0x208698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 18));
    // 0x20869c: 0x27a90068  addiu       $t1, $sp, 0x68
    ctx->pc = 0x20869cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x2086a0: 0xafb10030  sw          $s1, 0x30($sp)
    ctx->pc = 0x2086a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 17));
    // 0x2086a4: 0x27aa0050  addiu       $t2, $sp, 0x50
    ctx->pc = 0x2086a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2086a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2086A8u;
    SET_GPR_U32(ctx, 31, 0x2086B0u);
    ctx->pc = 0x2086ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2086A8u;
    // 0x2086ac: 0x27ab0051  addiu       $t3, $sp, 0x51 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 81));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2086A8u, 0x2086B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2086B0u;
label_2086b0:
    // 0x2086b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2086b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2086b4: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2086B4u;
    {
        const bool branch_taken_0x2086b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2086B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2086B4u;
        // 0x2086b8: 0x8fa30060  lw          $v1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2086b4) {
            ctx->pc = 0x208720u;
            goto label_208720;
        }
    }
    ctx->pc = 0x2086BCu;
    // 0x2086bc: 0x240200a2  addiu       $v0, $zero, 0xA2
    ctx->pc = 0x2086bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 162));
    // 0x2086c0: 0x8fa40064  lw          $a0, 0x64($sp)
    ctx->pc = 0x2086c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x2086c4: 0x240503cc  addiu       $a1, $zero, 0x3CC
    ctx->pc = 0x2086c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 972));
    // 0x2086c8: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x2086c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2086cc: 0x8f86d8f0  lw          $a2, -0x2710($gp)
    ctx->pc = 0x2086ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957296)));
    // 0x2086d0: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x2086d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2086d4: 0x8fa50068  lw          $a1, 0x68($sp)
    ctx->pc = 0x2086d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2086d8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2086d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2086dc: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x2086dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2086e0: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2086e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2086e4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2086e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2086e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2086e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2086ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2086ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2086f0: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x2086f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2086f4: 0x0  nop
    ctx->pc = 0x2086f4u;
    // NOP
label_2086f8:
    // 0x2086f8: 0x1071021  addu        $v0, $t0, $a3
    ctx->pc = 0x2086f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x2086fc: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x2086fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x208700: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x208700u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x208704: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x208704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x208708: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x208708u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x20870c: 0x2ce20009  sltiu       $v0, $a3, 0x9
    ctx->pc = 0x20870cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x208710: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x208710u;
    {
        const bool branch_taken_0x208710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x208714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208710u;
        // 0x208714: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208710) {
            ctx->pc = 0x2086F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2086f8;
        }
    }
    ctx->pc = 0x208718u;
    // 0x208718: 0x1200ffd5  beqz        $s0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x208718u;
    {
        const bool branch_taken_0x208718 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20871Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208718u;
        // 0x20871c: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208718) {
            ctx->pc = 0x208670u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_208670;
        }
    }
    ctx->pc = 0x208720u;
label_208720:
    // 0x208720: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x208720u;
    {
        const bool branch_taken_0x208720 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x208724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208720u;
        // 0x208724: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208720) {
            ctx->pc = 0x208744u;
            goto label_208744;
        }
    }
    ctx->pc = 0x208728u;
    // 0x208728: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x208728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x20872c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20872Cu;
    {
        const bool branch_taken_0x20872c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x208730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20872Cu;
        // 0x208730: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20872c) {
            ctx->pc = 0x208744u;
            goto label_208744;
        }
    }
    ctx->pc = 0x208734u;
    // 0x208734: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208734u;
    {
        const bool branch_taken_0x208734 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x208738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208734u;
        // 0x208738: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208734) {
            ctx->pc = 0x208744u;
            goto label_208744;
        }
    }
    ctx->pc = 0x20873Cu;
    // 0x20873c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20873Cu;
    {
        const bool branch_taken_0x20873c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x208740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20873Cu;
        // 0x208740: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20873c) {
            ctx->pc = 0x20874Cu;
            goto label_20874c;
        }
    }
    ctx->pc = 0x208744u;
label_208744:
    // 0x208744: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x208744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x208748: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x208748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20874c:
    // 0x20874c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20874Cu;
    {
        const bool branch_taken_0x20874c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x208750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20874Cu;
        // 0x208750: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20874c) {
            ctx->pc = 0x20876Cu;
            goto label_20876c;
        }
    }
    ctx->pc = 0x208754u;
    // 0x208754: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x208754u;
    {
        const bool branch_taken_0x208754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208754u;
        // 0x208758: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208754) {
            ctx->pc = 0x20877Cu;
            goto label_20877c;
        }
    }
    ctx->pc = 0x20875Cu;
    // 0x20875c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x20875Cu;
    SET_GPR_U32(ctx, 31, 0x208764u);
    ctx->pc = 0x208760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20875Cu;
    // 0x208760: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x20875Cu, 0x208764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208764u;
label_208764:
    // 0x208764: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x208764u;
    {
        const bool branch_taken_0x208764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208764u;
        // 0x208768: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208764) {
            ctx->pc = 0x20877Cu;
            goto label_20877c;
        }
    }
    ctx->pc = 0x20876Cu;
label_20876c:
    // 0x20876c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20876Cu;
    {
        const bool branch_taken_0x20876c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20876c) {
            ctx->pc = 0x20877Cu;
            goto label_20877c;
        }
    }
    ctx->pc = 0x208774u;
    // 0x208774: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x208774u;
    SET_GPR_U32(ctx, 31, 0x20877Cu);
    ctx->pc = 0x208778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208774u;
    // 0x208778: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x208774u, 0x20877Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20877Cu;
label_20877c:
    // 0x20877c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20877Cu;
    {
        const bool branch_taken_0x20877c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x208780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20877Cu;
        // 0x208780: 0x3c054152  lui         $a1, 0x4152 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16722 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20877c) {
            ctx->pc = 0x208798u;
            goto label_208798;
        }
    }
    ctx->pc = 0x208784u;
    // 0x208784: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x208784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208788: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x208788u;
    SET_GPR_U32(ctx, 31, 0x208790u);
    ctx->pc = 0x20878Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208788u;
    // 0x20878c: 0x34a55950  ori         $a1, $a1, 0x5950 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x208788u, 0x208790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208790u;
label_208790:
    // 0x208790: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x208790u;
    {
        const bool branch_taken_0x208790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208790u;
        // 0x208794: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208790) {
            ctx->pc = 0x2087A4u;
            goto label_2087a4;
        }
    }
    ctx->pc = 0x208798u;
label_208798:
    // 0x208798: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x208798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20879c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x20879Cu;
    SET_GPR_U32(ctx, 31, 0x2087A4u);
    ctx->pc = 0x2087A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20879Cu;
    // 0x2087a0: 0x34a55950  ori         $a1, $a1, 0x5950 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x20879Cu, 0x2087A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2087A4u;
label_2087a4:
    // 0x2087a4: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2087A4u;
    {
        const bool branch_taken_0x2087a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2087A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2087A4u;
        // 0x2087a8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2087a4) {
            ctx->pc = 0x2087BCu;
            goto label_2087bc;
        }
    }
    ctx->pc = 0x2087ACu;
    // 0x2087ac: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x2087ACu;
    SET_GPR_U32(ctx, 31, 0x2087B4u);
    ctx->pc = 0x2087B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2087ACu;
    // 0x2087b0: 0x8f84d8f0  lw          $a0, -0x2710($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x2087ACu, 0x2087B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2087B4u;
label_2087b4:
    // 0x2087b4: 0xaf80d8f0  sw          $zero, -0x2710($gp)
    ctx->pc = 0x2087b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957296), GPR_U32(ctx, 0));
    // 0x2087b8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2087b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2087bc:
    // 0x2087bc: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x2087bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2087c0: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x2087c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2087c4: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x2087c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2087c8: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x2087c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2087cc: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x2087ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2087d0: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x2087d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2087d4: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x2087d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2087d8: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x2087d8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2087dc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2087dcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2087e0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2087e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2087e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2087E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2087E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2087E4u;
        // 0x2087e8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2087E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2087ECu;
    // 0x2087ec: 0x0  nop
    ctx->pc = 0x2087ecu;
    // NOP
}
