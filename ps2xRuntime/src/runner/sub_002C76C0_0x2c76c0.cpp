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

// Function: sub_002C76C0
// Address: 0x2c76c0 - 0x2c7920
void sub_002C76C0_0x2c76c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C76C0_0x2c76c0");
#endif

    switch (ctx->pc) {
        case 0x2c76ecu: goto label_2c76ec;
        case 0x2c76fcu: goto label_2c76fc;
        case 0x2c7708u: goto label_2c7708;
        case 0x2c7710u: goto label_2c7710;
        case 0x2c7724u: goto label_2c7724;
        case 0x2c772cu: goto label_2c772c;
        case 0x2c77b0u: goto label_2c77b0;
        case 0x2c77c0u: goto label_2c77c0;
        case 0x2c77ccu: goto label_2c77cc;
        case 0x2c7814u: goto label_2c7814;
        case 0x2c782cu: goto label_2c782c;
        case 0x2c783cu: goto label_2c783c;
        case 0x2c7844u: goto label_2c7844;
        case 0x2c786cu: goto label_2c786c;
        case 0x2c7884u: goto label_2c7884;
        case 0x2c78a8u: goto label_2c78a8;
        case 0x2c78d4u: goto label_2c78d4;
        case 0x2c78dcu: goto label_2c78dc;
        case 0x2c78ecu: goto label_2c78ec;
        case 0x2c7910u: goto label_2c7910;
        default: break;
    }

    ctx->pc = 0x2c76c0u;

label_2c76c0:
    // 0x2c76c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c76c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c76c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2c76c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2c76c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c76c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c76cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c76ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c76d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c76d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c76d4: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x2c76d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x2c76d8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c76d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2c76dc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C76DCu;
    {
        const bool branch_taken_0x2c76dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C76E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C76DCu;
        // 0x2c76e0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c76dc) {
            ctx->pc = 0x2C76FCu;
            goto label_2c76fc;
        }
    }
    ctx->pc = 0x2C76E4u;
    // 0x2c76e4: 0xc0b1fdc  jal         func_2C7F70
    ctx->pc = 0x2C76E4u;
    SET_GPR_U32(ctx, 31, 0x2C76ECu);
    ctx->pc = 0x2C7F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7F70u, 0x2C76E4u, 0x2C76ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C76ECu;
label_2c76ec:
    // 0x2c76ec: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x2c76ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x2c76f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c76f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c76f4: 0xc1b6e6a  jal         func_6DB9A8
    ctx->pc = 0x2C76F4u;
    SET_GPR_U32(ctx, 31, 0x2C76FCu);
    ctx->pc = 0x2C76F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C76F4u;
    // 0x2c76f8: 0x8e060044  lw          $a2, 0x44($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB9A8u, 0x2C76F4u, 0x2C76FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C76FCu;
label_2c76fc:
    // 0x2c76fc: 0x86040088  lh          $a0, 0x88($s0)
    ctx->pc = 0x2c76fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 136)));
    // 0x2c7700: 0xc1fb1ba  jal         func_7EC6E8
    ctx->pc = 0x2C7700u;
    SET_GPR_U32(ctx, 31, 0x2C7708u);
    ctx->pc = 0x2C7704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7700u;
    // 0x2c7704: 0x8605008a  lh          $a1, 0x8A($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 138)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC6E8u, 0x2C7700u, 0x2C7708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7708u;
label_2c7708:
    // 0x2c7708: 0xc0b1fdc  jal         func_2C7F70
    ctx->pc = 0x2C7708u;
    SET_GPR_U32(ctx, 31, 0x2C7710u);
    ctx->pc = 0x2C7F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7F70u, 0x2C7708u, 0x2C7710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7710u;
label_2c7710:
    // 0x2c7710: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c7710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7714: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2c7714u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7718: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2c7718u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c771c: 0xc1b6e60  jal         func_6DB980
    ctx->pc = 0x2C771Cu;
    SET_GPR_U32(ctx, 31, 0x2C7724u);
    ctx->pc = 0x2C7720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C771Cu;
    // 0x2c7720: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB980u, 0x2C771Cu, 0x2C7724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7724u;
label_2c7724:
    // 0x2c7724: 0xc1fb1c4  jal         func_7EC710
    ctx->pc = 0x2C7724u;
    SET_GPR_U32(ctx, 31, 0x2C772Cu);
    ctx->pc = 0x7EC710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC710u, 0x2C7724u, 0x2C772Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C772Cu;
label_2c772c:
    // 0x2c772c: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x2c772cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x2c7730: 0xae110044  sw          $s1, 0x44($s0)
    ctx->pc = 0x2c7730u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 17));
    // 0x2c7734: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2c7734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x2c7738: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x2c7738u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x2c773c: 0xae02004c  sw          $v0, 0x4C($s0)
    ctx->pc = 0x2c773cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
    // 0x2c7740: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c7740u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c7744: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c7744u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c7748: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c7748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c774c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C774Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C774Cu;
        // 0x2c7750: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C774Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7754u;
    // 0x2c7754: 0x0  nop
    ctx->pc = 0x2c7754u;
    // NOP
    // 0x2c7758: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c7758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c775c: 0x3c014090  lui         $at, 0x4090
    ctx->pc = 0x2c775cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16528 << 16));
    // 0x2c7760: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2c7760u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c7764: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c7764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c7768: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c7768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c776c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c776cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7770: 0x3c014b00  lui         $at, 0x4B00
    ctx->pc = 0x2c7770u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19200 << 16));
    // 0x2c7774: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2c7774u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2c7778: 0x3c01ca80  lui         $at, 0xCA80
    ctx->pc = 0x2c7778u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)51840 << 16));
    // 0x2c777c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2c777cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2c7780: 0x86040088  lh          $a0, 0x88($s0)
    ctx->pc = 0x2c7780u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 136)));
    // 0x2c7784: 0x8605008a  lh          $a1, 0x8A($s0)
    ctx->pc = 0x2c7784u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 138)));
    // 0x2c7788: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x2c7788u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x2c778c: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x2c778cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x2c7790: 0xae000058  sw          $zero, 0x58($s0)
    ctx->pc = 0x2c7790u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
    // 0x2c7794: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x2c7794u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
    // 0x2c7798: 0xe601005c  swc1        $f1, 0x5C($s0)
    ctx->pc = 0x2c7798u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 92), bits); }
    // 0x2c779c: 0xe6020060  swc1        $f2, 0x60($s0)
    ctx->pc = 0x2c779cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 96), bits); }
    // 0x2c77a0: 0xe600007c  swc1        $f0, 0x7C($s0)
    ctx->pc = 0x2c77a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 124), bits); }
    // 0x2c77a4: 0xe6000074  swc1        $f0, 0x74($s0)
    ctx->pc = 0x2c77a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 116), bits); }
    // 0x2c77a8: 0xc1fb1ba  jal         func_7EC6E8
    ctx->pc = 0x2C77A8u;
    SET_GPR_U32(ctx, 31, 0x2C77B0u);
    ctx->pc = 0x2C77ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C77A8u;
    // 0x2c77ac: 0xe6000078  swc1        $f0, 0x78($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 120), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC6E8u, 0x2C77A8u, 0x2C77B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C77B0u;
label_2c77b0:
    // 0x2c77b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c77b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c77b4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x2c77b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2c77b8: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x2C77B8u;
    SET_GPR_U32(ctx, 31, 0x2C77C0u);
    ctx->pc = 0x2C77BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C77B8u;
    // 0x2c77bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2C77B8u, 0x2C77C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C77C0u;
label_2c77c0:
    // 0x2c77c0: 0xae020084  sw          $v0, 0x84($s0)
    ctx->pc = 0x2c77c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 2));
    // 0x2c77c4: 0xc1fb1c4  jal         func_7EC710
    ctx->pc = 0x2C77C4u;
    SET_GPR_U32(ctx, 31, 0x2C77CCu);
    ctx->pc = 0x2C77C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C77C4u;
    // 0x2c77c8: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC710u, 0x2C77C4u, 0x2C77CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C77CCu;
label_2c77cc:
    // 0x2c77cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c77ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c77d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c77d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c77d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C77D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C77D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C77D4u;
        // 0x2c77d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C77D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C77DCu;
    // 0x2c77dc: 0x0  nop
    ctx->pc = 0x2c77dcu;
    // NOP
    // 0x2c77e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c77e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c77e4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x2c77e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2c77e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c77e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c77ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c77ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c77f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c77f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c77f4: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x2c77f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x2c77f8: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C77F8u;
    {
        const bool branch_taken_0x2c77f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2C77FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C77F8u;
        // 0x2c77fc: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c77f8) {
            ctx->pc = 0x2C7814u;
            goto label_2c7814;
        }
    }
    ctx->pc = 0x2C7800u;
    // 0x2c7800: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2c7800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2c7804: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2c7804u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2c7808: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2c7808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2c780c: 0xc1f35c8  jal         func_7CD720
    ctx->pc = 0x2C780Cu;
    SET_GPR_U32(ctx, 31, 0x2C7814u);
    ctx->pc = 0x2C7810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C780Cu;
    // 0x2c7810: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD720u, 0x2C780Cu, 0x2C7814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7814u;
label_2c7814:
    // 0x2c7814: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x2c7814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x2c7818: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c7818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2c781c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C781Cu;
    {
        const bool branch_taken_0x2c781c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c781c) {
            ctx->pc = 0x2C783Cu;
            goto label_2c783c;
        }
    }
    ctx->pc = 0x2C7824u;
    // 0x2c7824: 0xc0b1fdc  jal         func_2C7F70
    ctx->pc = 0x2C7824u;
    SET_GPR_U32(ctx, 31, 0x2C782Cu);
    ctx->pc = 0x2C7F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7F70u, 0x2C7824u, 0x2C782Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C782Cu;
label_2c782c:
    // 0x2c782c: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x2c782cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x2c7830: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c7830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7834: 0xc1b6e6a  jal         func_6DB9A8
    ctx->pc = 0x2C7834u;
    SET_GPR_U32(ctx, 31, 0x2C783Cu);
    ctx->pc = 0x2C7838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7834u;
    // 0x2c7838: 0x8e060044  lw          $a2, 0x44($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB9A8u, 0x2C7834u, 0x2C783Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C783Cu;
label_2c783c:
    // 0x2c783c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2C783Cu;
    SET_GPR_U32(ctx, 31, 0x2C7844u);
    ctx->pc = 0x2C7840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C783Cu;
    // 0x2c7840: 0x8e040084  lw          $a0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2C783Cu, 0x2C7844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7844u;
label_2c7844:
    // 0x2c7844: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c7844u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c7848: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c7848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c784c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C784Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C784Cu;
        // 0x2c7850: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C784Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7854u;
    // 0x2c7854: 0x0  nop
    ctx->pc = 0x2c7854u;
    // NOP
    // 0x2c7858: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c7858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c785c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c785cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c7860: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c7860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c7864: 0xc0b1d68  jal         func_2C75A0
    ctx->pc = 0x2C7864u;
    SET_GPR_U32(ctx, 31, 0x2C786Cu);
    ctx->pc = 0x2C7868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7864u;
    // 0x2c7868: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C75A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C75A0u, 0x2C7864u, 0x2C786Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C786Cu;
label_2c786c:
    // 0x2c786c: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x2c786cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x2c7870: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x2c7870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2c7874: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C7874u;
    {
        const bool branch_taken_0x2c7874 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c7874) {
            ctx->pc = 0x2C7878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C7874u;
            // 0x2c7878: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C7888u;
            goto label_2c7888;
        }
    }
    ctx->pc = 0x2C787Cu;
    // 0x2c787c: 0xc1da218  jal         func_768860
    ctx->pc = 0x2C787Cu;
    SET_GPR_U32(ctx, 31, 0x2C7884u);
    ctx->pc = 0x2C7880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C787Cu;
    // 0x2c7880: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x768860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x768860u, 0x2C787Cu, 0x2C7884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7884u;
label_2c7884:
    // 0x2c7884: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c7884u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2c7888:
    // 0x2c7888: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c7888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c788c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C788Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C788Cu;
        // 0x2c7890: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C788Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7894u;
    // 0x2c7894: 0x0  nop
    ctx->pc = 0x2c7894u;
    // NOP
    // 0x2c7898: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c7898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c789c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c789cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c78a0: 0xc0b1db0  jal         func_2C76C0
    ctx->pc = 0x2C78A0u;
    SET_GPR_U32(ctx, 31, 0x2C78A8u);
    ctx->pc = 0x2C76C0u;
    goto label_2c76c0;
    ctx->pc = 0x2C78A8u;
label_2c78a8:
    // 0x2c78a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c78a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c78ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2C78ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C78B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C78ACu;
        // 0x2c78b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C78ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C78B4u;
    // 0x2c78b4: 0x0  nop
    ctx->pc = 0x2c78b4u;
    // NOP
    // 0x2c78b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C78B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C78B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C78C0u;
    // 0x2c78c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c78c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c78c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c78c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c78c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c78c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c78cc: 0xc1da184  jal         func_768610
    ctx->pc = 0x2C78CCu;
    SET_GPR_U32(ctx, 31, 0x2C78D4u);
    ctx->pc = 0x2C78D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C78CCu;
    // 0x2c78d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x768610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x768610u, 0x2C78CCu, 0x2C78D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C78D4u;
label_2c78d4:
    // 0x2c78d4: 0xc0b1fdc  jal         func_2C7F70
    ctx->pc = 0x2C78D4u;
    SET_GPR_U32(ctx, 31, 0x2C78DCu);
    ctx->pc = 0x2C7F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7F70u, 0x2C78D4u, 0x2C78DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C78DCu;
label_2c78dc:
    // 0x2c78dc: 0x8e060444  lw          $a2, 0x444($s0)
    ctx->pc = 0x2c78dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1092)));
    // 0x2c78e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c78e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c78e4: 0xc1b6e6a  jal         func_6DB9A8
    ctx->pc = 0x2C78E4u;
    SET_GPR_U32(ctx, 31, 0x2C78ECu);
    ctx->pc = 0x2C78E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C78E4u;
    // 0x2c78e8: 0x8e050440  lw          $a1, 0x440($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1088)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB9A8u, 0x2C78E4u, 0x2C78ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C78ECu;
label_2c78ec:
    // 0x2c78ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c78ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c78f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c78f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c78f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C78F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C78F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C78F4u;
        // 0x2c78f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C78F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C78FCu;
    // 0x2c78fc: 0x0  nop
    ctx->pc = 0x2c78fcu;
    // NOP
    // 0x2c7900: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c7900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c7904: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c7904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c7908: 0xc1da264  jal         func_768990
    ctx->pc = 0x2C7908u;
    SET_GPR_U32(ctx, 31, 0x2C7910u);
    ctx->pc = 0x768990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x768990u, 0x2C7908u, 0x2C7910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7910u;
label_2c7910:
    // 0x2c7910: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c7910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c7914: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7914u;
        // 0x2c7918: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C791Cu;
    // 0x2c791c: 0x0  nop
    ctx->pc = 0x2c791cu;
    // NOP
}
