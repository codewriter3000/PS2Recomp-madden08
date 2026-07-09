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

// Function: FUN_00600628
// Address: 0x600628 - 0x6008d8
void FUN_00600628_0x600628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00600628_0x600628");
#endif

    switch (ctx->pc) {
        case 0x600674u: goto label_600674;
        case 0x60067cu: goto label_60067c;
        case 0x600688u: goto label_600688;
        case 0x600690u: goto label_600690;
        case 0x600734u: goto label_600734;
        case 0x600744u: goto label_600744;
        case 0x600754u: goto label_600754;
        case 0x60077cu: goto label_60077c;
        case 0x600798u: goto label_600798;
        case 0x6007bcu: goto label_6007bc;
        case 0x6007f0u: goto label_6007f0;
        case 0x60080cu: goto label_60080c;
        case 0x60082cu: goto label_60082c;
        case 0x60083cu: goto label_60083c;
        case 0x60085cu: goto label_60085c;
        case 0x6008a8u: goto label_6008a8;
        default: break;
    }

    ctx->pc = 0x600628u;

    // 0x600628: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x600628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x60062c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x60062cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x600630: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x600630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x600634: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x600634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x600638: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x600638u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60063c: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x60063cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x600640: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x600640u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600644: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x600644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x600648: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x600648u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60064c: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x60064cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x600650: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x600650u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600654: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x600654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x600658: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x600658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x60065c: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x60065cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x600660: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x600660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x600664: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x600664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x600668: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x600668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
    // 0x60066c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x60066Cu;
    SET_GPR_U32(ctx, 31, 0x600674u);
    ctx->pc = 0x600670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60066Cu;
    // 0x600670: 0xafa60020  sw          $a2, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x60066Cu, 0x600674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600674u;
label_600674:
    // 0x600674: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x600674u;
    SET_GPR_U32(ctx, 31, 0x60067Cu);
    ctx->pc = 0x600678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x600674u;
    // 0x600678: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x600674u, 0x60067Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60067Cu;
label_60067c:
    // 0x60067c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x60067cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x600680: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x600680u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x600684: 0x0  nop
    ctx->pc = 0x600684u;
    // NOP
label_600688:
    // 0x600688: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x600688u;
    SET_GPR_U32(ctx, 31, 0x600690u);
    ctx->pc = 0x60068Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x600688u;
    // 0x60068c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x600688u, 0x600690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600690u;
label_600690:
    // 0x600690: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x600690u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600694: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x600694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x600698: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x600698u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x60069c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x60069Cu;
    {
        const bool branch_taken_0x60069c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6006A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60069Cu;
        // 0x6006a0: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60069c) {
            ctx->pc = 0x6006B8u;
            goto label_6006b8;
        }
    }
    ctx->pc = 0x6006A4u;
    // 0x6006a4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x6006a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x6006a8: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x6006a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x6006ac: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x6006ACu;
    {
        const bool branch_taken_0x6006ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6006ac) {
            ctx->pc = 0x6006B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6006ACu;
            // 0x6006b0: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x600700u;
            goto label_600700;
        }
    }
    ctx->pc = 0x6006B4u;
    // 0x6006b4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x6006b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_6006b8:
    // 0x6006b8: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x6006B8u;
    {
        const bool branch_taken_0x6006b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6006b8) {
            ctx->pc = 0x6006BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6006B8u;
            // 0x6006bc: 0x92220bfc  lbu         $v0, 0xBFC($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3068)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x600704u;
            goto label_600704;
        }
    }
    ctx->pc = 0x6006C0u;
    // 0x6006c0: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x6006c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6006c4: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x6006c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x6006c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6006c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6006cc: 0x0  nop
    ctx->pc = 0x6006ccu;
    // NOP
    // 0x6006d0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x6006d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6006d4: 0x0  nop
    ctx->pc = 0x6006d4u;
    // NOP
    // 0x6006d8: 0x45030009  bc1tl       . + 4 + (0x9 << 2)
    ctx->pc = 0x6006D8u;
    {
        const bool branch_taken_0x6006d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6006d8) {
            ctx->pc = 0x6006DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6006D8u;
            // 0x6006dc: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x600700u;
            goto label_600700;
        }
    }
    ctx->pc = 0x6006E0u;
    // 0x6006e0: 0x3c01c0c0  lui         $at, 0xC0C0
    ctx->pc = 0x6006e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49344 << 16));
    // 0x6006e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6006e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6006e8: 0x0  nop
    ctx->pc = 0x6006e8u;
    // NOP
    // 0x6006ec: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6006ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6006f0: 0x0  nop
    ctx->pc = 0x6006f0u;
    // NOP
    // 0x6006f4: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x6006F4u;
    {
        const bool branch_taken_0x6006f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6006f4) {
            ctx->pc = 0x6006F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6006F4u;
            // 0x6006f8: 0x92220bfc  lbu         $v0, 0xBFC($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3068)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x600704u;
            goto label_600704;
        }
    }
    ctx->pc = 0x6006FCu;
    // 0x6006fc: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x6006fcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_600700:
    // 0x600700: 0x92220bfc  lbu         $v0, 0xBFC($s1)
    ctx->pc = 0x600700u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3068)));
label_600704:
    // 0x600704: 0x2444fff0  addiu       $a0, $v0, -0x10
    ctx->pc = 0x600704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x600708: 0x2c83004d  sltiu       $v1, $a0, 0x4D
    ctx->pc = 0x600708u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)77) ? 1 : 0);
    // 0x60070c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x60070Cu;
    {
        const bool branch_taken_0x60070c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x600710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60070Cu;
        // 0x600710: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60070c) {
            ctx->pc = 0x600734u;
            goto label_600734;
        }
    }
    ctx->pc = 0x600714u;
    // 0x600714: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x600714u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x600718: 0x2442ff10  addiu       $v0, $v0, -0xF0
    ctx->pc = 0x600718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967056));
    // 0x60071c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x60071cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x600720: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x600720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x600724: 0x800008  jr          $a0
    ctx->pc = 0x600724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x60072Cu: goto label_60072c;
            case 0x600734u: goto label_600734;
            case 0x600864u: goto label_600864;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x600724u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x60072Cu;
label_60072c:
    // 0x60072c: 0x12c0004e  beqz        $s6, . + 4 + (0x4E << 2)
    ctx->pc = 0x60072Cu;
    {
        const bool branch_taken_0x60072c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x600730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60072Cu;
        // 0x600730: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60072c) {
            ctx->pc = 0x600868u;
            goto label_600868;
        }
    }
    ctx->pc = 0x600734u;
label_600734:
    // 0x600734: 0x57c0000a  bnel        $fp, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x600734u;
    {
        const bool branch_taken_0x600734 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x600734) {
            ctx->pc = 0x600738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x600734u;
            // 0x600738: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x600760u;
            goto label_600760;
        }
    }
    ctx->pc = 0x60073Cu;
    // 0x60073c: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x60073Cu;
    SET_GPR_U32(ctx, 31, 0x600744u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x60073Cu, 0x600744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600744u;
label_600744:
    // 0x600744: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x600744u;
    {
        const bool branch_taken_0x600744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x600748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600744u;
        // 0x600748: 0x24020070  addiu       $v0, $zero, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x600744) {
            ctx->pc = 0x6007C4u;
            goto label_6007c4;
        }
    }
    ctx->pc = 0x60074Cu;
    // 0x60074c: 0xc16d9d4  jal         func_5B6750
    ctx->pc = 0x60074Cu;
    SET_GPR_U32(ctx, 31, 0x600754u);
    ctx->pc = 0x5B6750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6750u, 0x60074Cu, 0x600754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600754u;
label_600754:
    // 0x600754: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x600754u;
    {
        const bool branch_taken_0x600754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x600758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600754u;
        // 0x600758: 0x24020070  addiu       $v0, $zero, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x600754) {
            ctx->pc = 0x6007C4u;
            goto label_6007c4;
        }
    }
    ctx->pc = 0x60075Cu;
    // 0x60075c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x60075cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_600760:
    // 0x600760: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x600760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x600764: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x600764u;
    {
        const bool branch_taken_0x600764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x600768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600764u;
        // 0x600768: 0x24020070  addiu       $v0, $zero, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x600764) {
            ctx->pc = 0x6007C4u;
            goto label_6007c4;
        }
    }
    ctx->pc = 0x60076Cu;
    // 0x60076c: 0x16c00016  bnez        $s6, . + 4 + (0x16 << 2)
    ctx->pc = 0x60076Cu;
    {
        const bool branch_taken_0x60076c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x600770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60076Cu;
        // 0x600770: 0x3c100093  lui         $s0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60076c) {
            ctx->pc = 0x6007C8u;
            goto label_6007c8;
        }
    }
    ctx->pc = 0x600774u;
    // 0x600774: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x600774u;
    SET_GPR_U32(ctx, 31, 0x60077Cu);
    ctx->pc = 0x600778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x600774u;
    // 0x600778: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x600774u, 0x60077Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60077Cu;
label_60077c:
    // 0x60077c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x60077Cu;
    {
        const bool branch_taken_0x60077c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x600780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60077Cu;
        // 0x600780: 0x24020070  addiu       $v0, $zero, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60077c) {
            ctx->pc = 0x6007C4u;
            goto label_6007c4;
        }
    }
    ctx->pc = 0x600784u;
    // 0x600784: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x600784u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x600788: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x600788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60078c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x60078cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x600790: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x600790u;
    SET_GPR_U32(ctx, 31, 0x600798u);
    ctx->pc = 0x600794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x600790u;
    // 0x600794: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x600790u, 0x600798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600798u;
label_600798:
    // 0x600798: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x600798u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60079c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x60079cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x6007a0: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6007A0u;
    {
        const bool branch_taken_0x6007a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6007A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6007A0u;
        // 0x6007a4: 0x24020070  addiu       $v0, $zero, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6007a0) {
            ctx->pc = 0x6007C4u;
            goto label_6007c4;
        }
    }
    ctx->pc = 0x6007A8u;
    // 0x6007a8: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x6007a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x6007ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6007acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6007b0: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x6007b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x6007b4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x6007B4u;
    SET_GPR_U32(ctx, 31, 0x6007BCu);
    ctx->pc = 0x6007B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6007B4u;
    // 0x6007b8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x6007B4u, 0x6007BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6007BCu;
label_6007bc:
    // 0x6007bc: 0x10500029  beq         $v0, $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x6007BCu;
    {
        const bool branch_taken_0x6007bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x6007C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6007BCu;
        // 0x6007c0: 0x24020070  addiu       $v0, $zero, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6007bc) {
            ctx->pc = 0x600864u;
            goto label_600864;
        }
    }
    ctx->pc = 0x6007C4u;
label_6007c4:
    // 0x6007c4: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x6007c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
label_6007c8:
    // 0x6007c8: 0x2821818  mult        $v1, $s4, $v0
    ctx->pc = 0x6007c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6007cc: 0x26100300  addiu       $s0, $s0, 0x300
    ctx->pc = 0x6007ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 768));
    // 0x6007d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6007d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6007d4: 0x779021  addu        $s2, $v1, $s7
    ctx->pc = 0x6007d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x6007d8: 0xae51005c  sw          $s1, 0x5C($s2)
    ctx->pc = 0x6007d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 17));
    // 0x6007dc: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x6007dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x6007e0: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x6007e0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x6007e4: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x6007e4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x6007e8: 0xc17e7ec  jal         func_5F9FB0
    ctx->pc = 0x6007E8u;
    SET_GPR_U32(ctx, 31, 0x6007F0u);
    ctx->pc = 0x6007ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6007E8u;
    // 0x6007ec: 0xb02821  addu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F9FB0u, 0x6007E8u, 0x6007F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6007F0u;
label_6007f0:
    // 0x6007f0: 0x92260002  lbu         $a2, 0x2($s1)
    ctx->pc = 0x6007f0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x6007f4: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x6007f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6007f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6007f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6007fc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6007fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600800: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x600800u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x600804: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x600804u;
    SET_GPR_U32(ctx, 31, 0x60080Cu);
    ctx->pc = 0x600808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x600804u;
    // 0x600808: 0xd03021  addu        $a2, $a2, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x600804u, 0x60080Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60080Cu;
label_60080c:
    // 0x60080c: 0x8f829b88  lw          $v0, -0x6478($gp)
    ctx->pc = 0x60080cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
    // 0x600810: 0x90430058  lbu         $v1, 0x58($v0)
    ctx->pc = 0x600810u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x600814: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x600814u;
    {
        const bool branch_taken_0x600814 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x600818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600814u;
        // 0x600818: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x600814) {
            ctx->pc = 0x600824u;
            goto label_600824;
        }
    }
    ctx->pc = 0x60081Cu;
    // 0x60081c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x60081Cu;
    {
        const bool branch_taken_0x60081c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x600820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60081Cu;
        // 0x600820: 0x46000005  abs.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ABS_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60081c) {
            ctx->pc = 0x60082Cu;
            goto label_60082c;
        }
    }
    ctx->pc = 0x600824u;
label_600824:
    // 0x600824: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x600824u;
    SET_GPR_U32(ctx, 31, 0x60082Cu);
    ctx->pc = 0x600828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x600824u;
    // 0x600828: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x600824u, 0x60082Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60082Cu;
label_60082c:
    // 0x60082c: 0xe6400068  swc1        $f0, 0x68($s2)
    ctx->pc = 0x60082cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 104), bits); }
    // 0x600830: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x600830u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x600834: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x600834u;
    SET_GPR_U32(ctx, 31, 0x60083Cu);
    ctx->pc = 0x600838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x600834u;
    // 0x600838: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x600834u, 0x60083Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60083Cu;
label_60083c:
    // 0x60083c: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x60083cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x600840: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x600840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600844: 0x2832018  mult        $a0, $s4, $v1
    ctx->pc = 0x600844u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x600848: 0x971821  addu        $v1, $a0, $s7
    ctx->pc = 0x600848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 23)));
    // 0x60084c: 0xac620060  sw          $v0, 0x60($v1)
    ctx->pc = 0x60084cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 96), GPR_U32(ctx, 2));
    // 0x600850: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x600850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600854: 0xc180104  jal         func_600410
    ctx->pc = 0x600854u;
    SET_GPR_U32(ctx, 31, 0x60085Cu);
    ctx->pc = 0x600858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x600854u;
    // 0x600858: 0xa060006c  sb          $zero, 0x6C($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 108), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x600410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x600410u, 0x600854u, 0x60085Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60085Cu;
label_60085c:
    // 0x60085c: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x60085cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x600860: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x600860u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_600864:
    // 0x600864: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x600864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_600868:
    // 0x600868: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x600868u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x60086c: 0x2ea3000b  sltiu       $v1, $s5, 0xB
    ctx->pc = 0x60086cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x600870: 0x1460ff85  bnez        $v1, . + 4 + (-0x7B << 2)
    ctx->pc = 0x600870u;
    {
        const bool branch_taken_0x600870 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x600874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600870u;
        // 0x600874: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x600870) {
            ctx->pc = 0x600688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_600688;
        }
    }
    ctx->pc = 0x600878u;
    // 0x600878: 0x24020070  addiu       $v0, $zero, 0x70
    ctx->pc = 0x600878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x60087c: 0x8f849b88  lw          $a0, -0x6478($gp)
    ctx->pc = 0x60087cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
    // 0x600880: 0x2821818  mult        $v1, $s4, $v0
    ctx->pc = 0x600880u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x600884: 0x771021  addu        $v0, $v1, $s7
    ctx->pc = 0x600884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x600888: 0xac400064  sw          $zero, 0x64($v0)
    ctx->pc = 0x600888u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 100), GPR_U32(ctx, 0));
    // 0x60088c: 0xac40005c  sw          $zero, 0x5C($v0)
    ctx->pc = 0x60088cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 92), GPR_U32(ctx, 0));
    // 0x600890: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x600890u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x600894: 0x90830058  lbu         $v1, 0x58($a0)
    ctx->pc = 0x600894u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x600898: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x600898u;
    {
        const bool branch_taken_0x600898 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x60089Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600898u;
        // 0x60089c: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x600898) {
            ctx->pc = 0x6008ACu;
            goto label_6008ac;
        }
    }
    ctx->pc = 0x6008A0u;
    // 0x6008a0: 0xc17ffa0  jal         func_5FFE80
    ctx->pc = 0x6008A0u;
    SET_GPR_U32(ctx, 31, 0x6008A8u);
    ctx->pc = 0x6008A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6008A0u;
    // 0x6008a4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FFE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FFE80u, 0x6008A0u, 0x6008A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6008A8u;
label_6008a8:
    // 0x6008a8: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x6008a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_6008ac:
    // 0x6008ac: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x6008acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6008b0: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x6008b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6008b4: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x6008b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6008b8: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x6008b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6008bc: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x6008bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6008c0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x6008c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6008c4: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x6008c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6008c8: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x6008c8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6008cc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6008ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6008d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6008D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6008D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6008D0u;
        // 0x6008d4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6008D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6008D8u;
}
