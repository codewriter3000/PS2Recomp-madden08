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

// Function: FUN_00596268
// Address: 0x596268 - 0x596358
void FUN_00596268_0x596268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00596268_0x596268");
#endif

    switch (ctx->pc) {
        case 0x596288u: goto label_596288;
        case 0x5962f4u: goto label_5962f4;
        case 0x596300u: goto label_596300;
        case 0x596328u: goto label_596328;
        case 0x596334u: goto label_596334;
        default: break;
    }

    ctx->pc = 0x596268u;

    // 0x596268: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x596268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x59626c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x59626cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x596270: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x596270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x596274: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x596274u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596278: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x596278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x59627c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x59627cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x596280: 0xc15709a  jal         func_55C268
    ctx->pc = 0x596280u;
    SET_GPR_U32(ctx, 31, 0x596288u);
    ctx->pc = 0x596284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596280u;
    // 0x596284: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x596280u, 0x596288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596288u;
label_596288:
    // 0x596288: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x596288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59628c: 0x1043002d  beq         $v0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x59628Cu;
    {
        const bool branch_taken_0x59628c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x596290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59628Cu;
        // 0x596290: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59628c) {
            ctx->pc = 0x596344u;
            goto label_596344;
        }
    }
    ctx->pc = 0x596294u;
    // 0x596294: 0x96220016  lhu         $v0, 0x16($s1)
    ctx->pc = 0x596294u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x596298: 0x30430003  andi        $v1, $v0, 0x3
    ctx->pc = 0x596298u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x59629c: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x59629cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x5962a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5962a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5962a4: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x5962a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x5962a8: 0x3421c385  ori         $at, $at, 0xC385
    ctx->pc = 0x5962a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50053);
    // 0x5962ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5962acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5962b0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5962B0u;
    {
        const bool branch_taken_0x5962b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5962b0) {
            ctx->pc = 0x5962B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5962B0u;
            // 0x5962b4: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5962CCu;
            goto label_5962cc;
        }
    }
    ctx->pc = 0x5962B8u;
    // 0x5962b8: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x5962b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x5962bc: 0x3421c385  ori         $at, $at, 0xC385
    ctx->pc = 0x5962bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50053);
    // 0x5962c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5962c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5962c4: 0x0  nop
    ctx->pc = 0x5962c4u;
    // NOP
    // 0x5962c8: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x5962c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_5962cc:
    // 0x5962cc: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5962ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5962d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5962d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5962d4: 0x244291b8  addiu       $v0, $v0, -0x6E48
    ctx->pc = 0x5962d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939064));
    // 0x5962d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5962d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5962dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5962dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5962e0: 0x26250024  addiu       $a1, $s1, 0x24
    ctx->pc = 0x5962e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x5962e4: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x5962e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5962e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5962e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5962ec: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5962ECu;
    SET_GPR_U32(ctx, 31, 0x5962F4u);
    ctx->pc = 0x5962F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5962ECu;
    // 0x5962f0: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5962ECu, 0x5962F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5962F4u;
label_5962f4:
    // 0x5962f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5962f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5962f8: 0xc1fcf1e  jal         func_7F3C78
    ctx->pc = 0x5962F8u;
    SET_GPR_U32(ctx, 31, 0x596300u);
    ctx->pc = 0x5962FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5962F8u;
    // 0x5962fc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C78u, 0x5962F8u, 0x596300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596300u;
label_596300:
    // 0x596300: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x596300u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x596304: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x596304u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x596308: 0x0  nop
    ctx->pc = 0x596308u;
    // NOP
    // 0x59630c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x59630cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x596310: 0x0  nop
    ctx->pc = 0x596310u;
    // NOP
    // 0x596314: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x596314u;
    {
        const bool branch_taken_0x596314 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x596318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596314u;
        // 0x596318: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596314) {
            ctx->pc = 0x596340u;
            goto label_596340;
        }
    }
    ctx->pc = 0x59631Cu;
    // 0x59631c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x59631cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596320: 0xc147552  jal         func_51D548
    ctx->pc = 0x596320u;
    SET_GPR_U32(ctx, 31, 0x596328u);
    ctx->pc = 0x596324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596320u;
    // 0x596324: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x596320u, 0x596328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596328u;
label_596328:
    // 0x596328: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x596328u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59632c: 0xc165802  jal         func_596008
    ctx->pc = 0x59632Cu;
    SET_GPR_U32(ctx, 31, 0x596334u);
    ctx->pc = 0x596330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59632Cu;
    // 0x596330: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x596008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x596008u, 0x59632Cu, 0x596334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596334u;
label_596334:
    // 0x596334: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x596334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x596338: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x596338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x59633c: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x59633cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
label_596340:
    // 0x596340: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x596340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_596344:
    // 0x596344: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x596344u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x596348: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x596348u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59634c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x59634cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x596350: 0x3e00008  jr          $ra
    ctx->pc = 0x596350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x596354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596350u;
        // 0x596354: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x596350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x596358u;
}
