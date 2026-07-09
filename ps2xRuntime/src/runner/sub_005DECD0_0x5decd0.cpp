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

// Function: sub_005DECD0
// Address: 0x5decd0 - 0x5df010
void sub_005DECD0_0x5decd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DECD0_0x5decd0");
#endif

    switch (ctx->pc) {
        case 0x5decf8u: goto label_5decf8;
        case 0x5ded08u: goto label_5ded08;
        case 0x5ded14u: goto label_5ded14;
        case 0x5ded38u: goto label_5ded38;
        case 0x5ded48u: goto label_5ded48;
        case 0x5ded5cu: goto label_5ded5c;
        case 0x5ded6cu: goto label_5ded6c;
        case 0x5ded7cu: goto label_5ded7c;
        case 0x5ded90u: goto label_5ded90;
        case 0x5dede8u: goto label_5dede8;
        case 0x5dedf4u: goto label_5dedf4;
        case 0x5dee00u: goto label_5dee00;
        case 0x5dee28u: goto label_5dee28;
        case 0x5def24u: goto label_5def24;
        case 0x5def80u: goto label_5def80;
        case 0x5def8cu: goto label_5def8c;
        case 0x5defe8u: goto label_5defe8;
        default: break;
    }

    ctx->pc = 0x5decd0u;

    // 0x5decd0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5decd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5decd4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5decd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5decd8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5decd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5decdc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5decdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dece0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5dece0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5dece4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5dece4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5dece8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5dece8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5decec: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5dececu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5decf0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5DECF0u;
    SET_GPR_U32(ctx, 31, 0x5DECF8u);
    ctx->pc = 0x5DECF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DECF0u;
    // 0x5decf4: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5DECF0u, 0x5DECF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DECF8u;
label_5decf8:
    // 0x5decf8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5decf8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5decfc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5decfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ded00: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x5DED00u;
    SET_GPR_U32(ctx, 31, 0x5DED08u);
    ctx->pc = 0x5DED04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DED00u;
    // 0x5ded04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x5DED00u, 0x5DED08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DED08u;
label_5ded08:
    // 0x5ded08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5ded08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ded0c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5DED0Cu;
    SET_GPR_U32(ctx, 31, 0x5DED14u);
    ctx->pc = 0x5DED10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DED0Cu;
    // 0x5ded10: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5DED0Cu, 0x5DED14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DED14u;
label_5ded14:
    // 0x5ded14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5ded14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ded18: 0x104300b3  beq         $v0, $v1, . + 4 + (0xB3 << 2)
    ctx->pc = 0x5DED18u;
    {
        const bool branch_taken_0x5ded18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5DED1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DED18u;
        // 0x5ded1c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ded18) {
            ctx->pc = 0x5DEFE8u;
            goto label_5defe8;
        }
    }
    ctx->pc = 0x5DED20u;
    // 0x5ded20: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5DED20u;
    {
        const bool branch_taken_0x5ded20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5DED24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DED20u;
        // 0x5ded24: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ded20) {
            ctx->pc = 0x5DED30u;
            goto label_5ded30;
        }
    }
    ctx->pc = 0x5DED28u;
    // 0x5ded28: 0x160200b0  bne         $s0, $v0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x5DED28u;
    {
        const bool branch_taken_0x5ded28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DED2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DED28u;
        // 0x5ded2c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ded28) {
            ctx->pc = 0x5DEFECu;
            goto label_5defec;
        }
    }
    ctx->pc = 0x5DED30u;
label_5ded30:
    // 0x5ded30: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5DED30u;
    SET_GPR_U32(ctx, 31, 0x5DED38u);
    ctx->pc = 0x5DED34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DED30u;
    // 0x5ded34: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5DED30u, 0x5DED38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DED38u;
label_5ded38:
    // 0x5ded38: 0x144000ac  bnez        $v0, . + 4 + (0xAC << 2)
    ctx->pc = 0x5DED38u;
    {
        const bool branch_taken_0x5ded38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DED38u;
        // 0x5ded3c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ded38) {
            ctx->pc = 0x5DEFECu;
            goto label_5defec;
        }
    }
    ctx->pc = 0x5DED40u;
    // 0x5ded40: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5DED40u;
    SET_GPR_U32(ctx, 31, 0x5DED48u);
    ctx->pc = 0x5DED44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DED40u;
    // 0x5ded44: 0x26440260  addiu       $a0, $s2, 0x260 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5DED40u, 0x5DED48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DED48u;
label_5ded48:
    // 0x5ded48: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5ded48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ded4c: 0x122000a7  beqz        $s1, . + 4 + (0xA7 << 2)
    ctx->pc = 0x5DED4Cu;
    {
        const bool branch_taken_0x5ded4c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DED4Cu;
        // 0x5ded50: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ded4c) {
            ctx->pc = 0x5DEFECu;
            goto label_5defec;
        }
    }
    ctx->pc = 0x5DED54u;
    // 0x5ded54: 0xc181888  jal         func_606220
    ctx->pc = 0x5DED54u;
    SET_GPR_U32(ctx, 31, 0x5DED5Cu);
    ctx->pc = 0x5DED58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DED54u;
    // 0x5ded58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x5DED54u, 0x5DED5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DED5Cu;
label_5ded5c:
    // 0x5ded5c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DED5Cu;
    {
        const bool branch_taken_0x5ded5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ded5c) {
            ctx->pc = 0x5DED74u;
            goto label_5ded74;
        }
    }
    ctx->pc = 0x5DED64u;
    // 0x5ded64: 0xc1818ba  jal         func_6062E8
    ctx->pc = 0x5DED64u;
    SET_GPR_U32(ctx, 31, 0x5DED6Cu);
    ctx->pc = 0x5DED68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DED64u;
    // 0x5ded68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6062E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6062E8u, 0x5DED64u, 0x5DED6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DED6Cu;
label_5ded6c:
    // 0x5ded6c: 0x1040009f  beqz        $v0, . + 4 + (0x9F << 2)
    ctx->pc = 0x5DED6Cu;
    {
        const bool branch_taken_0x5ded6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DED70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DED6Cu;
        // 0x5ded70: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ded6c) {
            ctx->pc = 0x5DEFECu;
            goto label_5defec;
        }
    }
    ctx->pc = 0x5DED74u;
label_5ded74:
    // 0x5ded74: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5DED74u;
    SET_GPR_U32(ctx, 31, 0x5DED7Cu);
    ctx->pc = 0x5DED78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DED74u;
    // 0x5ded78: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5DED74u, 0x5DED7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DED7Cu;
label_5ded7c:
    // 0x5ded7c: 0x5602009b  bnel        $s0, $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x5DED7Cu;
    {
        const bool branch_taken_0x5ded7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5ded7c) {
            ctx->pc = 0x5DED80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DED7Cu;
            // 0x5ded80: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DEFECu;
            goto label_5defec;
        }
    }
    ctx->pc = 0x5DED84u;
    // 0x5ded84: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5ded84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ded88: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x5DED88u;
    SET_GPR_U32(ctx, 31, 0x5DED90u);
    ctx->pc = 0x5DED8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DED88u;
    // 0x5ded8c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x5DED88u, 0x5DED90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DED90u;
label_5ded90:
    // 0x5ded90: 0x10400095  beqz        $v0, . + 4 + (0x95 << 2)
    ctx->pc = 0x5DED90u;
    {
        const bool branch_taken_0x5ded90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DED94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DED90u;
        // 0x5ded94: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ded90) {
            ctx->pc = 0x5DEFE8u;
            goto label_5defe8;
        }
    }
    ctx->pc = 0x5DED98u;
    // 0x5ded98: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x5ded98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x5ded9c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5ded9cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5deda0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5deda0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5deda4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5deda4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5deda8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5deda8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dedac: 0x0  nop
    ctx->pc = 0x5dedacu;
    // NOP
    // 0x5dedb0: 0x4500008d  bc1f        . + 4 + (0x8D << 2)
    ctx->pc = 0x5DEDB0u;
    {
        const bool branch_taken_0x5dedb0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DEDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DEDB0u;
        // 0x5dedb4: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dedb0) {
            ctx->pc = 0x5DEFE8u;
            goto label_5defe8;
        }
    }
    ctx->pc = 0x5DEDB8u;
    // 0x5dedb8: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x5dedb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x5dedbc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5dedbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dedc0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5dedc0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5dedc4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5dedc4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dedc8: 0x0  nop
    ctx->pc = 0x5dedc8u;
    // NOP
    // 0x5dedcc: 0x45000086  bc1f        . + 4 + (0x86 << 2)
    ctx->pc = 0x5DEDCCu;
    {
        const bool branch_taken_0x5dedcc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DEDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DEDCCu;
        // 0x5dedd0: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dedcc) {
            ctx->pc = 0x5DEFE8u;
            goto label_5defe8;
        }
    }
    ctx->pc = 0x5DEDD4u;
    // 0x5dedd4: 0x265301b0  addiu       $s3, $s2, 0x1B0
    ctx->pc = 0x5dedd4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x5dedd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5dedd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5deddc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5deddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dede0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5DEDE0u;
    SET_GPR_U32(ctx, 31, 0x5DEDE8u);
    ctx->pc = 0x5DEDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DEDE0u;
    // 0x5dede4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5DEDE0u, 0x5DEDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DEDE8u;
label_5dede8:
    // 0x5dede8: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x5dede8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5dedec: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5DEDECu;
    SET_GPR_U32(ctx, 31, 0x5DEDF4u);
    ctx->pc = 0x5DEDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DEDECu;
    // 0x5dedf0: 0xc7ac0014  lwc1        $f12, 0x14($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5DEDECu, 0x5DEDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DEDF4u;
label_5dedf4:
    // 0x5dedf4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5dedf4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dedf8: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x5DEDF8u;
    SET_GPR_U32(ctx, 31, 0x5DEE00u);
    ctx->pc = 0x5DEDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DEDF8u;
    // 0x5dedfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x5DEDF8u, 0x5DEE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DEE00u;
label_5dee00:
    // 0x5dee00: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5dee00u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5dee04: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5dee04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5dee08: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dee08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dee0c: 0x0  nop
    ctx->pc = 0x5dee0cu;
    // NOP
    // 0x5dee10: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5dee10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dee14: 0x0  nop
    ctx->pc = 0x5dee14u;
    // NOP
    // 0x5dee18: 0x45020074  bc1fl       . + 4 + (0x74 << 2)
    ctx->pc = 0x5DEE18u;
    {
        const bool branch_taken_0x5dee18 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dee18) {
            ctx->pc = 0x5DEE1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DEE18u;
            // 0x5dee1c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DEFECu;
            goto label_5defec;
        }
    }
    ctx->pc = 0x5DEE20u;
    // 0x5dee20: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5DEE20u;
    SET_GPR_U32(ctx, 31, 0x5DEE28u);
    ctx->pc = 0x5DEE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DEE20u;
    // 0x5dee24: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5DEE20u, 0x5DEE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DEE28u;
label_5dee28:
    // 0x5dee28: 0x8e44031c  lw          $a0, 0x31C($s2)
    ctx->pc = 0x5dee28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x5dee2c: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x5dee2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5dee30: 0x2403002e  addiu       $v1, $zero, 0x2E
    ctx->pc = 0x5dee30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x5dee34: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x5dee34u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5dee38: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5DEE38u;
    {
        const bool branch_taken_0x5dee38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5DEE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DEE38u;
        // 0x5dee3c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dee38) {
            ctx->pc = 0x5DEE44u;
            goto label_5dee44;
        }
    }
    ctx->pc = 0x5DEE40u;
    // 0x5dee40: 0x92460166  lbu         $a2, 0x166($s2)
    ctx->pc = 0x5dee40u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 358)));
label_5dee44:
    // 0x5dee44: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x5dee44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5dee48: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x5dee48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x5dee4c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5dee4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5dee50: 0x10640065  beq         $v1, $a0, . + 4 + (0x65 << 2)
    ctx->pc = 0x5DEE50u;
    {
        const bool branch_taken_0x5dee50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x5DEE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DEE50u;
        // 0x5dee54: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dee50) {
            ctx->pc = 0x5DEFE8u;
            goto label_5defe8;
        }
    }
    ctx->pc = 0x5DEE58u;
    // 0x5dee58: 0x10a20042  beq         $a1, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x5DEE58u;
    {
        const bool branch_taken_0x5dee58 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5DEE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DEE58u;
        // 0x5dee5c: 0x2402001a  addiu       $v0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dee58) {
            ctx->pc = 0x5DEF64u;
            goto label_5def64;
        }
    }
    ctx->pc = 0x5DEE60u;
    // 0x5dee60: 0x10a20040  beq         $a1, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x5DEE60u;
    {
        const bool branch_taken_0x5dee60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x5dee60) {
            ctx->pc = 0x5DEF64u;
            goto label_5def64;
        }
    }
    ctx->pc = 0x5DEE68u;
    // 0x5dee68: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5dee68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5dee6c: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x5dee6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x5dee70: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5DEE70u;
    {
        const bool branch_taken_0x5dee70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5dee70) {
            ctx->pc = 0x5DEEA8u;
            goto label_5deea8;
        }
    }
    ctx->pc = 0x5DEE78u;
    // 0x5dee78: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5dee78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5dee7c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dee7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dee80: 0x0  nop
    ctx->pc = 0x5dee80u;
    // NOP
    // 0x5dee84: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5dee84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dee88: 0x0  nop
    ctx->pc = 0x5dee88u;
    // NOP
    // 0x5dee8c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5DEE8Cu;
    {
        const bool branch_taken_0x5dee8c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dee8c) {
            ctx->pc = 0x5DEEA8u;
            goto label_5deea8;
        }
    }
    ctx->pc = 0x5DEE94u;
    // 0x5dee94: 0x92420225  lbu         $v0, 0x225($s2)
    ctx->pc = 0x5dee94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 549)));
    // 0x5dee98: 0x2442ffe3  addiu       $v0, $v0, -0x1D
    ctx->pc = 0x5dee98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967267));
    // 0x5dee9c: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x5dee9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5deea0: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x5DEEA0u;
    {
        const bool branch_taken_0x5deea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5deea0) {
            ctx->pc = 0x5DEF64u;
            goto label_5def64;
        }
    }
    ctx->pc = 0x5DEEA8u;
label_5deea8:
    // 0x5deea8: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x5DEEA8u;
    {
        const bool branch_taken_0x5deea8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DEEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DEEA8u;
        // 0x5deeac: 0xc661001c  lwc1        $f1, 0x1C($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5deea8) {
            ctx->pc = 0x5DEEE4u;
            goto label_5deee4;
        }
    }
    ctx->pc = 0x5DEEB0u;
    // 0x5deeb0: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5deeb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5deeb4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5deeb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5deeb8: 0x0  nop
    ctx->pc = 0x5deeb8u;
    // NOP
    // 0x5deebc: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5deebcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5deec0: 0x0  nop
    ctx->pc = 0x5deec0u;
    // NOP
    // 0x5deec4: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5DEEC4u;
    {
        const bool branch_taken_0x5deec4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5deec4) {
            ctx->pc = 0x5DEEE4u;
            goto label_5deee4;
        }
    }
    ctx->pc = 0x5DEECCu;
    // 0x5deecc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5deeccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5deed0: 0x0  nop
    ctx->pc = 0x5deed0u;
    // NOP
    // 0x5deed4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x5deed4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5deed8: 0x0  nop
    ctx->pc = 0x5deed8u;
    // NOP
    // 0x5deedc: 0x45010021  bc1t        . + 4 + (0x21 << 2)
    ctx->pc = 0x5DEEDCu;
    {
        const bool branch_taken_0x5deedc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5deedc) {
            ctx->pc = 0x5DEF64u;
            goto label_5def64;
        }
    }
    ctx->pc = 0x5DEEE4u;
label_5deee4:
    // 0x5deee4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5deee4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5deee8: 0x0  nop
    ctx->pc = 0x5deee8u;
    // NOP
    // 0x5deeec: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x5deeecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5deef0: 0x0  nop
    ctx->pc = 0x5deef0u;
    // NOP
    // 0x5deef4: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x5DEEF4u;
    {
        const bool branch_taken_0x5deef4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5deef4) {
            ctx->pc = 0x5DEEF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DEEF4u;
            // 0x5deef8: 0x8e640020  lw          $a0, 0x20($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DEF1Cu;
            goto label_5def1c;
        }
    }
    ctx->pc = 0x5DEEFCu;
    // 0x5deefc: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5deefcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5def00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5def00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5def04: 0x0  nop
    ctx->pc = 0x5def04u;
    // NOP
    // 0x5def08: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5def08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5def0c: 0x0  nop
    ctx->pc = 0x5def0cu;
    // NOP
    // 0x5def10: 0x45010014  bc1t        . + 4 + (0x14 << 2)
    ctx->pc = 0x5DEF10u;
    {
        const bool branch_taken_0x5def10 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5def10) {
            ctx->pc = 0x5DEF64u;
            goto label_5def64;
        }
    }
    ctx->pc = 0x5DEF18u;
    // 0x5def18: 0x8e640020  lw          $a0, 0x20($s3)
    ctx->pc = 0x5def18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_5def1c:
    // 0x5def1c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5DEF1Cu;
    SET_GPR_U32(ctx, 31, 0x5DEF24u);
    ctx->pc = 0x5DEF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DEF1Cu;
    // 0x5def20: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5DEF1Cu, 0x5DEF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DEF24u;
label_5def24:
    // 0x5def24: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x5def24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x5def28: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x5def28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x5def2c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5def2cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5def30: 0x5460002e  bnel        $v1, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x5DEF30u;
    {
        const bool branch_taken_0x5def30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5def30) {
            ctx->pc = 0x5DEF34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DEF30u;
            // 0x5def34: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DEFECu;
            goto label_5defec;
        }
    }
    ctx->pc = 0x5DEF38u;
    // 0x5def38: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5def38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5def3c: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x5def3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x5def40: 0x5040002a  beql        $v0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x5DEF40u;
    {
        const bool branch_taken_0x5def40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5def40) {
            ctx->pc = 0x5DEF44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DEF40u;
            // 0x5def44: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DEFECu;
            goto label_5defec;
        }
    }
    ctx->pc = 0x5DEF48u;
    // 0x5def48: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5def48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5def4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5def4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5def50: 0x0  nop
    ctx->pc = 0x5def50u;
    // NOP
    // 0x5def54: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5def54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5def58: 0x0  nop
    ctx->pc = 0x5def58u;
    // NOP
    // 0x5def5c: 0x45020023  bc1fl       . + 4 + (0x23 << 2)
    ctx->pc = 0x5DEF5Cu;
    {
        const bool branch_taken_0x5def5c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5def5c) {
            ctx->pc = 0x5DEF60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DEF5Cu;
            // 0x5def60: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DEFECu;
            goto label_5defec;
        }
    }
    ctx->pc = 0x5DEF64u;
label_5def64:
    // 0x5def64: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x5def64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x5def68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5def68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5def6c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x5def6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5def70: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x5def70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5def74: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x5def74u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x5def78: 0xc1773ce  jal         func_5DCF38
    ctx->pc = 0x5DEF78u;
    SET_GPR_U32(ctx, 31, 0x5DEF80u);
    ctx->pc = 0x5DEF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DEF78u;
    // 0x5def7c: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DCF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DCF38u, 0x5DEF78u, 0x5DEF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DEF80u;
label_5def80:
    // 0x5def80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5def80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5def84: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5DEF84u;
    SET_GPR_U32(ctx, 31, 0x5DEF8Cu);
    ctx->pc = 0x5DEF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DEF84u;
    // 0x5def88: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5DEF84u, 0x5DEF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DEF8Cu;
label_5def8c:
    // 0x5def8c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DEF8Cu;
    {
        const bool branch_taken_0x5def8c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5DEF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DEF8Cu;
        // 0x5def90: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5def8c) {
            ctx->pc = 0x5DEFA8u;
            goto label_5defa8;
        }
    }
    ctx->pc = 0x5DEF94u;
    // 0x5def94: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5def94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5def98: 0x0  nop
    ctx->pc = 0x5def98u;
    // NOP
    // 0x5def9c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5def9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5defa0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5DEFA0u;
    {
        const bool branch_taken_0x5defa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5defa0) {
            ctx->pc = 0x5DEFC4u;
            goto label_5defc4;
        }
    }
    ctx->pc = 0x5DEFA8u;
label_5defa8:
    // 0x5defa8: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x5defa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x5defac: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5defacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5defb0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5defb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5defb4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5defb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5defb8: 0x0  nop
    ctx->pc = 0x5defb8u;
    // NOP
    // 0x5defbc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5defbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5defc0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5defc0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_5defc4:
    // 0x5defc4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5defc4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5defc8: 0x0  nop
    ctx->pc = 0x5defc8u;
    // NOP
    // 0x5defcc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5DEFCCu;
    {
        const bool branch_taken_0x5defcc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DEFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DEFCCu;
        // 0x5defd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5defcc) {
            ctx->pc = 0x5DEFE8u;
            goto label_5defe8;
        }
    }
    ctx->pc = 0x5DEFD4u;
    // 0x5defd4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5defd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5defd8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5defd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5defdc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x5defdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5defe0: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x5DEFE0u;
    SET_GPR_U32(ctx, 31, 0x5DEFE8u);
    ctx->pc = 0x5DEFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DEFE0u;
    // 0x5defe4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x5DEFE0u, 0x5DEFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DEFE8u;
label_5defe8:
    // 0x5defe8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5defe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_5defec:
    // 0x5defec: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5defecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5deff0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5deff0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5deff4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5deff4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5deff8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5deff8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5deffc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5deffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5df000: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x5df000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5df004: 0x3e00008  jr          $ra
    ctx->pc = 0x5DF004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DF008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF004u;
        // 0x5df008: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DF004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DF00Cu;
    // 0x5df00c: 0x0  nop
    ctx->pc = 0x5df00cu;
    // NOP
}
