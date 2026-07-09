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

// Function: FUN_002155b0
// Address: 0x2155b0 - 0x215998
void FUN_002155b0_0x2155b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002155b0_0x2155b0");
#endif

    switch (ctx->pc) {
        case 0x215624u: goto label_215624;
        case 0x215630u: goto label_215630;
        case 0x215648u: goto label_215648;
        case 0x215670u: goto label_215670;
        case 0x2156e0u: goto label_2156e0;
        case 0x215700u: goto label_215700;
        case 0x215708u: goto label_215708;
        case 0x215748u: goto label_215748;
        case 0x215778u: goto label_215778;
        case 0x215790u: goto label_215790;
        case 0x2157a0u: goto label_2157a0;
        case 0x2157bcu: goto label_2157bc;
        case 0x2157e8u: goto label_2157e8;
        case 0x215838u: goto label_215838;
        case 0x215850u: goto label_215850;
        case 0x215888u: goto label_215888;
        case 0x2158e8u: goto label_2158e8;
        case 0x215938u: goto label_215938;
        case 0x215948u: goto label_215948;
        default: break;
    }

    ctx->pc = 0x2155b0u;

    // 0x2155b0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2155b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x2155b4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2155b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2155b8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2155b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2155bc: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x2155bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x2155c0: 0xafa40038  sw          $a0, 0x38($sp)
    ctx->pc = 0x2155c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
    // 0x2155c4: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x2155c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2155c8: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x2155c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x2155cc: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x2155ccu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2155d0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x2155d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x2155d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2155d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2155d8: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x2155d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x2155dc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2155dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2155e0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2155e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2155e4: 0x241203ff  addiu       $s2, $zero, 0x3FF
    ctx->pc = 0x2155e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2155e8: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x2155e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x2155ec: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x2155ecu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2155f0: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x2155f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x2155f4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2155f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2155f8: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x2155f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x2155fc: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x2155fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x215600: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x215600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x215604: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x215604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x215608: 0xafa6003c  sw          $a2, 0x3C($sp)
    ctx->pc = 0x215608u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 6));
    // 0x21560c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x21560cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x215610: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x215610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x215614: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x215614u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x215618: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x215618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x21561c: 0xc18ff26  jal         func_63FC98
    ctx->pc = 0x21561Cu;
    SET_GPR_U32(ctx, 31, 0x215624u);
    ctx->pc = 0x215620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21561Cu;
    // 0x215620: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63FC98u, 0x21561Cu, 0x215624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215624u;
label_215624:
    // 0x215624: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x215624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x215628: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x215628u;
    SET_GPR_U32(ctx, 31, 0x215630u);
    ctx->pc = 0x21562Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215628u;
    // 0x21562c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x215628u, 0x215630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215630u;
label_215630:
    // 0x215630: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x215630u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215634: 0x1060002b  beqz        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x215634u;
    {
        const bool branch_taken_0x215634 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x215638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215634u;
        // 0x215638: 0x27a50018  addiu       $a1, $sp, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215634) {
            ctx->pc = 0x2156E4u;
            goto label_2156e4;
        }
    }
    ctx->pc = 0x21563Cu;
    // 0x21563c: 0x27a40014  addiu       $a0, $sp, 0x14
    ctx->pc = 0x21563cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x215640: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x215640u;
    SET_GPR_U32(ctx, 31, 0x215648u);
    ctx->pc = 0x215644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215640u;
    // 0x215644: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x215640u, 0x215648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215648u;
label_215648:
    // 0x215648: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x215648u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21564c: 0x8fab003c  lw          $t3, 0x3C($sp)
    ctx->pc = 0x21564cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x215650: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x215650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215654: 0x24a5a560  addiu       $a1, $a1, -0x5AA0
    ctx->pc = 0x215654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944096));
    // 0x215658: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x215658u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x21565c: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x21565cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x215660: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x215660u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x215664: 0x27a90028  addiu       $t1, $sp, 0x28
    ctx->pc = 0x215664u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x215668: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x215668u;
    SET_GPR_U32(ctx, 31, 0x215670u);
    ctx->pc = 0x21566Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215668u;
    // 0x21566c: 0x3c0502d  daddu       $t2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x215668u, 0x215670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215670u;
label_215670:
    // 0x215670: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x215670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x215674: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x215674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x215678: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x215678u;
    {
        const bool branch_taken_0x215678 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x21567Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215678u;
        // 0x21567c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215678) {
            ctx->pc = 0x215698u;
            goto label_215698;
        }
    }
    ctx->pc = 0x215680u;
    // 0x215680: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x215680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x215684: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x215684u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x215688: 0x2e0882d  daddu       $s1, $s7, $zero
    ctx->pc = 0x215688u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21568c: 0x8fb20020  lw          $s2, 0x20($sp)
    ctx->pc = 0x21568cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x215690: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x215690u;
    {
        const bool branch_taken_0x215690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215690u;
        // 0x215694: 0x38420003  xori        $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x215690) {
            ctx->pc = 0x2156B4u;
            goto label_2156b4;
        }
    }
    ctx->pc = 0x215698u;
label_215698:
    // 0x215698: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x215698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21569c: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x21569Cu;
    {
        const bool branch_taken_0x21569c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2156A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21569Cu;
        // 0x2156a0: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21569c) {
            ctx->pc = 0x2156B8u;
            goto label_2156b8;
        }
    }
    ctx->pc = 0x2156A4u;
    // 0x2156a4: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x2156a4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2156a8: 0x2e0882d  daddu       $s1, $s7, $zero
    ctx->pc = 0x2156a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2156ac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2156acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2156b0: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2156b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_2156b4:
    // 0x2156b4: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x2156b4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_2156b8:
    // 0x2156b8: 0x12e0000a  beqz        $s7, . + 4 + (0xA << 2)
    ctx->pc = 0x2156B8u;
    {
        const bool branch_taken_0x2156b8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x2156BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2156B8u;
        // 0x2156bc: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2156b8) {
            ctx->pc = 0x2156E4u;
            goto label_2156e4;
        }
    }
    ctx->pc = 0x2156C0u;
    // 0x2156c0: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x2156c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2156c4: 0x8fa90038  lw          $t1, 0x38($sp)
    ctx->pc = 0x2156c4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2156c8: 0x24a5a5e0  addiu       $a1, $a1, -0x5A20
    ctx->pc = 0x2156c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944224));
    // 0x2156cc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2156ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2156d0: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x2156d0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2156d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2156d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2156d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2156D8u;
    SET_GPR_U32(ctx, 31, 0x2156E0u);
    ctx->pc = 0x2156DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2156D8u;
    // 0x2156dc: 0x3c0402d  daddu       $t0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2156D8u, 0x2156E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2156E0u;
label_2156e0:
    // 0x2156e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2156e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2156e4:
    // 0x2156e4: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x2156e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2156e8: 0x1040009e  beqz        $v0, . + 4 + (0x9E << 2)
    ctx->pc = 0x2156E8u;
    {
        const bool branch_taken_0x2156e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2156ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2156E8u;
        // 0x2156ec: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2156e8) {
            ctx->pc = 0x215964u;
            goto label_215964;
        }
    }
    ctx->pc = 0x2156F0u;
    // 0x2156f0: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x2156f0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x2156f4: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x2156f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x2156f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2156f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2156fc: 0x0  nop
    ctx->pc = 0x2156fcu;
    // NOP
label_215700:
    // 0x215700: 0xc18ff2c  jal         func_63FCB0
    ctx->pc = 0x215700u;
    SET_GPR_U32(ctx, 31, 0x215708u);
    ctx->pc = 0x215704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215700u;
    // 0x215704: 0x326500ff  andi        $a1, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x63FCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63FCB0u, 0x215700u, 0x215708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215708u;
label_215708:
    // 0x215708: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x215708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21570c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x21570cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x215710: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x215710u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x215714: 0x24634620  addiu       $v1, $v1, 0x4620
    ctx->pc = 0x215714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17952));
    // 0x215718: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x215718u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21571c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21571cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x215720: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x215720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x215724: 0x14710006  bne         $v1, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x215724u;
    {
        const bool branch_taken_0x215724 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x215728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215724u;
        // 0x215728: 0x3c030088  lui         $v1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215724) {
            ctx->pc = 0x215740u;
            goto label_215740;
        }
    }
    ctx->pc = 0x21572Cu;
    // 0x21572c: 0x24634638  addiu       $v1, $v1, 0x4638
    ctx->pc = 0x21572cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17976));
    // 0x215730: 0x2431021  addu        $v0, $s2, $v1
    ctx->pc = 0x215730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x215734: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x215734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x215738: 0x10710085  beq         $v1, $s1, . + 4 + (0x85 << 2)
    ctx->pc = 0x215738u;
    {
        const bool branch_taken_0x215738 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x21573Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215738u;
        // 0x21573c: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215738) {
            ctx->pc = 0x215950u;
            goto label_215950;
        }
    }
    ctx->pc = 0x215740u;
label_215740:
    // 0x215740: 0xc08540c  jal         func_215030
    ctx->pc = 0x215740u;
    SET_GPR_U32(ctx, 31, 0x215748u);
    ctx->pc = 0x215744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215740u;
    // 0x215744: 0x27a5002c  addiu       $a1, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x215030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215030u, 0x215740u, 0x215748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215748u;
label_215748:
    // 0x215748: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x215748u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21574c: 0x16000040  bnez        $s0, . + 4 + (0x40 << 2)
    ctx->pc = 0x21574Cu;
    {
        const bool branch_taken_0x21574c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x215750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21574Cu;
        // 0x215750: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21574c) {
            ctx->pc = 0x215850u;
            goto label_215850;
        }
    }
    ctx->pc = 0x215754u;
    // 0x215754: 0x8fa7002c  lw          $a3, 0x2C($sp)
    ctx->pc = 0x215754u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x215758: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x215758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21575c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21575cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x215760: 0x2445a640  addiu       $a1, $v0, -0x59C0
    ctx->pc = 0x215760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944320));
    // 0x215764: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x215764u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x215768: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x215768u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21576c: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x21576cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x215770: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x215770u;
    SET_GPR_U32(ctx, 31, 0x215778u);
    ctx->pc = 0x215774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215770u;
    // 0x215774: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x215770u, 0x215778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215778u;
label_215778:
    // 0x215778: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x215778u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21577c: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x21577Cu;
    {
        const bool branch_taken_0x21577c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x215780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21577Cu;
        // 0x215780: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21577c) {
            ctx->pc = 0x2157F4u;
            goto label_2157f4;
        }
    }
    ctx->pc = 0x215784u;
    // 0x215784: 0x3c160014  lui         $s6, 0x14
    ctx->pc = 0x215784u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)20 << 16));
    // 0x215788: 0x3c150014  lui         $s5, 0x14
    ctx->pc = 0x215788u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)20 << 16));
    // 0x21578c: 0x3c140014  lui         $s4, 0x14
    ctx->pc = 0x21578cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)20 << 16));
label_215790:
    // 0x215790: 0x26c5a668  addiu       $a1, $s6, -0x5998
    ctx->pc = 0x215790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294944360));
    // 0x215794: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x215794u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215798: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x215798u;
    SET_GPR_U32(ctx, 31, 0x2157A0u);
    ctx->pc = 0x21579Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215798u;
    // 0x21579c: 0x27a70030  addiu       $a3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x215798u, 0x2157A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2157A0u;
label_2157a0:
    // 0x2157a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2157a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2157a4: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2157A4u;
    {
        const bool branch_taken_0x2157a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2157A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2157A4u;
        // 0x2157a8: 0x8fa70030  lw          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2157a4) {
            ctx->pc = 0x2157F4u;
            goto label_2157f4;
        }
    }
    ctx->pc = 0x2157ACu;
    // 0x2157ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2157acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2157b0: 0x26a5a688  addiu       $a1, $s5, -0x5978
    ctx->pc = 0x2157b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294944392));
    // 0x2157b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2157B4u;
    SET_GPR_U32(ctx, 31, 0x2157BCu);
    ctx->pc = 0x2157B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2157B4u;
    // 0x2157b8: 0x27a60034  addiu       $a2, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2157B4u, 0x2157BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2157BCu;
label_2157bc:
    // 0x2157bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2157bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2157c0: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x2157C0u;
    {
        const bool branch_taken_0x2157c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2157C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2157C0u;
        // 0x2157c4: 0x8fa6002c  lw          $a2, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2157c0) {
            ctx->pc = 0x2157F4u;
            goto label_2157f4;
        }
    }
    ctx->pc = 0x2157C8u;
    // 0x2157c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2157c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2157cc: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x2157ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x2157d0: 0x2685a6c0  addiu       $a1, $s4, -0x5940
    ctx->pc = 0x2157d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294944448));
    // 0x2157d4: 0x8fab0030  lw          $t3, 0x30($sp)
    ctx->pc = 0x2157d4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2157d8: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x2157d8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2157dc: 0x8fa80038  lw          $t0, 0x38($sp)
    ctx->pc = 0x2157dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2157e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2157E0u;
    SET_GPR_U32(ctx, 31, 0x2157E8u);
    ctx->pc = 0x2157E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2157E0u;
    // 0x2157e4: 0x8faa003c  lw          $t2, 0x3C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2157E0u, 0x2157E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2157E8u;
label_2157e8:
    // 0x2157e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2157e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2157ec: 0x1200ffe8  beqz        $s0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x2157ECu;
    {
        const bool branch_taken_0x2157ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2157F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2157ECu;
        // 0x2157f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2157ec) {
            ctx->pc = 0x215790u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_215790;
        }
    }
    ctx->pc = 0x2157F4u;
label_2157f4:
    // 0x2157f4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2157F4u;
    {
        const bool branch_taken_0x2157f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2157F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2157F4u;
        // 0x2157f8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2157f4) {
            ctx->pc = 0x215818u;
            goto label_215818;
        }
    }
    ctx->pc = 0x2157FCu;
    // 0x2157fc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2157fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x215800: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x215800u;
    {
        const bool branch_taken_0x215800 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x215804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215800u;
        // 0x215804: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215800) {
            ctx->pc = 0x215818u;
            goto label_215818;
        }
    }
    ctx->pc = 0x215808u;
    // 0x215808: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x215808u;
    {
        const bool branch_taken_0x215808 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x21580Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215808u;
        // 0x21580c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215808) {
            ctx->pc = 0x215818u;
            goto label_215818;
        }
    }
    ctx->pc = 0x215810u;
    // 0x215810: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x215810u;
    {
        const bool branch_taken_0x215810 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x215814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215810u;
        // 0x215814: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215810) {
            ctx->pc = 0x215820u;
            goto label_215820;
        }
    }
    ctx->pc = 0x215818u;
label_215818:
    // 0x215818: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x215818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21581c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21581cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_215820:
    // 0x215820: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x215820u;
    {
        const bool branch_taken_0x215820 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x215824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215820u;
        // 0x215824: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215820) {
            ctx->pc = 0x215840u;
            goto label_215840;
        }
    }
    ctx->pc = 0x215828u;
    // 0x215828: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x215828u;
    {
        const bool branch_taken_0x215828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215828u;
        // 0x21582c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215828) {
            ctx->pc = 0x215850u;
            goto label_215850;
        }
    }
    ctx->pc = 0x215830u;
    // 0x215830: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x215830u;
    SET_GPR_U32(ctx, 31, 0x215838u);
    ctx->pc = 0x215834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215830u;
    // 0x215834: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x215830u, 0x215838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215838u;
label_215838:
    // 0x215838: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x215838u;
    {
        const bool branch_taken_0x215838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215838u;
        // 0x21583c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215838) {
            ctx->pc = 0x215850u;
            goto label_215850;
        }
    }
    ctx->pc = 0x215840u;
label_215840:
    // 0x215840: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x215840u;
    {
        const bool branch_taken_0x215840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x215840) {
            ctx->pc = 0x215850u;
            goto label_215850;
        }
    }
    ctx->pc = 0x215848u;
    // 0x215848: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x215848u;
    SET_GPR_U32(ctx, 31, 0x215850u);
    ctx->pc = 0x21584Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215848u;
    // 0x21584c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x215848u, 0x215850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215850u;
label_215850:
    // 0x215850: 0x12e00019  beqz        $s7, . + 4 + (0x19 << 2)
    ctx->pc = 0x215850u;
    {
        const bool branch_taken_0x215850 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x215850) {
            ctx->pc = 0x2158B8u;
            goto label_2158b8;
        }
    }
    ctx->pc = 0x215858u;
    // 0x215858: 0x56000030  bnel        $s0, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x215858u;
    {
        const bool branch_taken_0x215858 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x215858) {
            ctx->pc = 0x21585Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x215858u;
            // 0x21585c: 0x3a020013  xori        $v0, $s0, 0x13 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)19);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21591Cu;
            goto label_21591c;
        }
    }
    ctx->pc = 0x215860u;
    // 0x215860: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x215860u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x215864: 0x8fa7002c  lw          $a3, 0x2C($sp)
    ctx->pc = 0x215864u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x215868: 0x24634638  addiu       $v1, $v1, 0x4638
    ctx->pc = 0x215868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17976));
    // 0x21586c: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x21586cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x215870: 0x2431021  addu        $v0, $s2, $v1
    ctx->pc = 0x215870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x215874: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x215874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215878: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x215878u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21587c: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x21587cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x215880: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x215880u;
    SET_GPR_U32(ctx, 31, 0x215888u);
    ctx->pc = 0x215884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215880u;
    // 0x215884: 0x2445a720  addiu       $a1, $v0, -0x58E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x215880u, 0x215888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215888u;
label_215888:
    // 0x215888: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x215888u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21588c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21588Cu;
    {
        const bool branch_taken_0x21588c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x215890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21588Cu;
        // 0x215890: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21588c) {
            ctx->pc = 0x2158B0u;
            goto label_2158b0;
        }
    }
    ctx->pc = 0x215894u;
    // 0x215894: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x215894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x215898: 0x12030005  beq         $s0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x215898u;
    {
        const bool branch_taken_0x215898 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x21589Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215898u;
        // 0x21589c: 0x24030015  addiu       $v1, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215898) {
            ctx->pc = 0x2158B0u;
            goto label_2158b0;
        }
    }
    ctx->pc = 0x2158A0u;
    // 0x2158a0: 0x12030003  beq         $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2158A0u;
    {
        const bool branch_taken_0x2158a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x2158A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2158A0u;
        // 0x2158a4: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2158a0) {
            ctx->pc = 0x2158B0u;
            goto label_2158b0;
        }
    }
    ctx->pc = 0x2158A8u;
    // 0x2158a8: 0x56030003  bnel        $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2158A8u;
    {
        const bool branch_taken_0x2158a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x2158a8) {
            ctx->pc = 0x2158ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2158A8u;
            // 0x2158ac: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
            if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2158B8u;
            goto label_2158b8;
        }
    }
    ctx->pc = 0x2158B0u;
label_2158b0:
    // 0x2158b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2158b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2158b4: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x2158b4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_2158b8:
    // 0x2158b8: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2158B8u;
    {
        const bool branch_taken_0x2158b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2158BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2158B8u;
        // 0x2158bc: 0x3a020013  xori        $v0, $s0, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)19);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2158b8) {
            ctx->pc = 0x21591Cu;
            goto label_21591c;
        }
    }
    ctx->pc = 0x2158C0u;
    // 0x2158c0: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2158c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2158c4: 0x24634620  addiu       $v1, $v1, 0x4620
    ctx->pc = 0x2158c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17952));
    // 0x2158c8: 0x2431021  addu        $v0, $s2, $v1
    ctx->pc = 0x2158c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x2158cc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2158ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2158d0: 0x10d10011  beq         $a2, $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x2158D0u;
    {
        const bool branch_taken_0x2158d0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 17));
        ctx->pc = 0x2158D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2158D0u;
        // 0x2158d4: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2158d0) {
            ctx->pc = 0x215918u;
            goto label_215918;
        }
    }
    ctx->pc = 0x2158D8u;
    // 0x2158d8: 0x8fa7002c  lw          $a3, 0x2C($sp)
    ctx->pc = 0x2158d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x2158dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2158dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2158e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2158E0u;
    SET_GPR_U32(ctx, 31, 0x2158E8u);
    ctx->pc = 0x2158E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2158E0u;
    // 0x2158e4: 0x2445a758  addiu       $a1, $v0, -0x58A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2158E0u, 0x2158E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2158E8u;
label_2158e8:
    // 0x2158e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2158e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2158ec: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2158ECu;
    {
        const bool branch_taken_0x2158ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2158F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2158ECu;
        // 0x2158f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2158ec) {
            ctx->pc = 0x215910u;
            goto label_215910;
        }
    }
    ctx->pc = 0x2158F4u;
    // 0x2158f4: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x2158f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2158f8: 0x12030005  beq         $s0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2158F8u;
    {
        const bool branch_taken_0x2158f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x2158FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2158F8u;
        // 0x2158fc: 0x24030015  addiu       $v1, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2158f8) {
            ctx->pc = 0x215910u;
            goto label_215910;
        }
    }
    ctx->pc = 0x215900u;
    // 0x215900: 0x12030003  beq         $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x215900u;
    {
        const bool branch_taken_0x215900 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x215904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215900u;
        // 0x215904: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215900) {
            ctx->pc = 0x215910u;
            goto label_215910;
        }
    }
    ctx->pc = 0x215908u;
    // 0x215908: 0x56030003  bnel        $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x215908u;
    {
        const bool branch_taken_0x215908 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x215908) {
            ctx->pc = 0x21590Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x215908u;
            // 0x21590c: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
            if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x215918u;
            goto label_215918;
        }
    }
    ctx->pc = 0x215910u;
label_215910:
    // 0x215910: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x215910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x215914: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x215914u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_215918:
    // 0x215918: 0x3a020013  xori        $v0, $s0, 0x13
    ctx->pc = 0x215918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)19);
label_21591c:
    // 0x21591c: 0x8fa5002c  lw          $a1, 0x2C($sp)
    ctx->pc = 0x21591cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x215920: 0x10b10009  beq         $a1, $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x215920u;
    {
        const bool branch_taken_0x215920 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 17));
        ctx->pc = 0x215924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215920u;
        // 0x215924: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215920) {
            ctx->pc = 0x215948u;
            goto label_215948;
        }
    }
    ctx->pc = 0x215928u;
    // 0x215928: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x215928u;
    {
        const bool branch_taken_0x215928 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x215928) {
            ctx->pc = 0x215940u;
            goto label_215940;
        }
    }
    ctx->pc = 0x215930u;
    // 0x215930: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x215930u;
    SET_GPR_U32(ctx, 31, 0x215938u);
    ctx->pc = 0x215934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215930u;
    // 0x215934: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x215930u, 0x215938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215938u;
label_215938:
    // 0x215938: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x215938u;
    {
        const bool branch_taken_0x215938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21593Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215938u;
        // 0x21593c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215938) {
            ctx->pc = 0x215948u;
            goto label_215948;
        }
    }
    ctx->pc = 0x215940u;
label_215940:
    // 0x215940: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x215940u;
    SET_GPR_U32(ctx, 31, 0x215948u);
    ctx->pc = 0x215944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215940u;
    // 0x215944: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x215940u, 0x215948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215948u;
label_215948:
    // 0x215948: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x215948u;
    {
        const bool branch_taken_0x215948 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x21594Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215948u;
        // 0x21594c: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215948) {
            ctx->pc = 0x215964u;
            goto label_215964;
        }
    }
    ctx->pc = 0x215950u;
label_215950:
    // 0x215950: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x215950u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x215954: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x215954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x215958: 0x262182b  sltu        $v1, $s3, $v0
    ctx->pc = 0x215958u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x21595c: 0x5460ff68  bnel        $v1, $zero, . + 4 + (-0x98 << 2)
    ctx->pc = 0x21595Cu;
    {
        const bool branch_taken_0x21595c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21595c) {
            ctx->pc = 0x215960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21595Cu;
            // 0x215960: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x215700u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_215700;
        }
    }
    ctx->pc = 0x215964u;
label_215964:
    // 0x215964: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x215964u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215968: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x215968u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x21596c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x21596cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x215970: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x215970u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x215974: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x215974u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x215978: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x215978u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21597c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x21597cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x215980: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x215980u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x215984: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x215984u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x215988: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x215988u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21598c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x21598cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x215990: 0x3e00008  jr          $ra
    ctx->pc = 0x215990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215990u;
        // 0x215994: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215998u;
}
