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

// Function: sub_00561038
// Address: 0x561038 - 0x561940
void sub_00561038_0x561038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00561038_0x561038");
#endif

    switch (ctx->pc) {
        case 0x56107cu: goto label_56107c;
        case 0x561090u: goto label_561090;
        case 0x5610b0u: goto label_5610b0;
        case 0x5610d0u: goto label_5610d0;
        case 0x5610e0u: goto label_5610e0;
        case 0x5610f4u: goto label_5610f4;
        case 0x561104u: goto label_561104;
        case 0x56110cu: goto label_56110c;
        case 0x561140u: goto label_561140;
        case 0x561150u: goto label_561150;
        case 0x561160u: goto label_561160;
        case 0x561170u: goto label_561170;
        case 0x561180u: goto label_561180;
        case 0x561190u: goto label_561190;
        case 0x5611a8u: goto label_5611a8;
        case 0x5611c4u: goto label_5611c4;
        case 0x5611d4u: goto label_5611d4;
        case 0x5611ecu: goto label_5611ec;
        case 0x5611f4u: goto label_5611f4;
        case 0x561230u: goto label_561230;
        case 0x56123cu: goto label_56123c;
        case 0x56125cu: goto label_56125c;
        case 0x561264u: goto label_561264;
        case 0x56127cu: goto label_56127c;
        case 0x561298u: goto label_561298;
        case 0x5612a8u: goto label_5612a8;
        case 0x5612b0u: goto label_5612b0;
        case 0x5612c8u: goto label_5612c8;
        case 0x5612e4u: goto label_5612e4;
        case 0x5612f8u: goto label_5612f8;
        case 0x561304u: goto label_561304;
        case 0x56131cu: goto label_56131c;
        case 0x561338u: goto label_561338;
        case 0x561348u: goto label_561348;
        case 0x56135cu: goto label_56135c;
        case 0x561370u: goto label_561370;
        case 0x561380u: goto label_561380;
        case 0x5613c0u: goto label_5613c0;
        case 0x5613d8u: goto label_5613d8;
        case 0x5613e0u: goto label_5613e0;
        case 0x5613fcu: goto label_5613fc;
        case 0x56140cu: goto label_56140c;
        case 0x561420u: goto label_561420;
        case 0x561458u: goto label_561458;
        case 0x561464u: goto label_561464;
        case 0x561474u: goto label_561474;
        case 0x561484u: goto label_561484;
        case 0x56148cu: goto label_56148c;
        case 0x56149cu: goto label_56149c;
        case 0x5614a4u: goto label_5614a4;
        case 0x5614acu: goto label_5614ac;
        case 0x5614b8u: goto label_5614b8;
        case 0x5614ccu: goto label_5614cc;
        case 0x5614d4u: goto label_5614d4;
        case 0x5614dcu: goto label_5614dc;
        case 0x5614e8u: goto label_5614e8;
        case 0x5614f0u: goto label_5614f0;
        case 0x561500u: goto label_561500;
        case 0x561508u: goto label_561508;
        case 0x561520u: goto label_561520;
        case 0x56153cu: goto label_56153c;
        case 0x56154cu: goto label_56154c;
        case 0x561554u: goto label_561554;
        case 0x56155cu: goto label_56155c;
        case 0x56158cu: goto label_56158c;
        case 0x56159cu: goto label_56159c;
        case 0x5615acu: goto label_5615ac;
        case 0x5615b4u: goto label_5615b4;
        case 0x5615d4u: goto label_5615d4;
        case 0x5615f0u: goto label_5615f0;
        case 0x561604u: goto label_561604;
        case 0x561614u: goto label_561614;
        case 0x56162cu: goto label_56162c;
        case 0x561668u: goto label_561668;
        case 0x561678u: goto label_561678;
        case 0x561688u: goto label_561688;
        case 0x5616a4u: goto label_5616a4;
        case 0x5616acu: goto label_5616ac;
        case 0x5616b4u: goto label_5616b4;
        case 0x5616bcu: goto label_5616bc;
        case 0x5616c4u: goto label_5616c4;
        case 0x5616d4u: goto label_5616d4;
        case 0x5616ecu: goto label_5616ec;
        case 0x561708u: goto label_561708;
        case 0x561718u: goto label_561718;
        case 0x561720u: goto label_561720;
        case 0x561734u: goto label_561734;
        case 0x56173cu: goto label_56173c;
        case 0x561744u: goto label_561744;
        case 0x561778u: goto label_561778;
        case 0x561780u: goto label_561780;
        case 0x561790u: goto label_561790;
        case 0x5617a0u: goto label_5617a0;
        case 0x5617b0u: goto label_5617b0;
        case 0x5617b8u: goto label_5617b8;
        case 0x5617c0u: goto label_5617c0;
        case 0x5617d4u: goto label_5617d4;
        case 0x5617dcu: goto label_5617dc;
        case 0x561800u: goto label_561800;
        case 0x561808u: goto label_561808;
        case 0x561810u: goto label_561810;
        case 0x56181cu: goto label_56181c;
        case 0x561824u: goto label_561824;
        case 0x56183cu: goto label_56183c;
        case 0x561858u: goto label_561858;
        case 0x561860u: goto label_561860;
        case 0x561878u: goto label_561878;
        case 0x561894u: goto label_561894;
        case 0x5618a4u: goto label_5618a4;
        case 0x5618acu: goto label_5618ac;
        case 0x5618b4u: goto label_5618b4;
        case 0x5618bcu: goto label_5618bc;
        case 0x5618c8u: goto label_5618c8;
        case 0x5618d0u: goto label_5618d0;
        case 0x5618e4u: goto label_5618e4;
        case 0x5618ecu: goto label_5618ec;
        case 0x561918u: goto label_561918;
        case 0x561920u: goto label_561920;
        case 0x561928u: goto label_561928;
        case 0x561930u: goto label_561930;
        default: break;
    }

    ctx->pc = 0x561038u;

    // 0x561038: 0x8f829000  lw          $v0, -0x7000($gp)
    ctx->pc = 0x561038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x56103c: 0x3e00008  jr          $ra
    ctx->pc = 0x56103Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x561040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56103Cu;
        // 0x561040: 0xac440148  sw          $a0, 0x148($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 328), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56103Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x561044u;
    // 0x561044: 0x0  nop
    ctx->pc = 0x561044u;
    // NOP
    // 0x561048: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x561048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x56104c: 0x8f839000  lw          $v1, -0x7000($gp)
    ctx->pc = 0x56104cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x561050: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x561050u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x561054: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x561054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x561058: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x561058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x56105c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x56105cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x561060: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x561060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x561064: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x561064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x561068: 0x90620163  lbu         $v0, 0x163($v1)
    ctx->pc = 0x561068u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 355)));
    // 0x56106c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x56106Cu;
    {
        const bool branch_taken_0x56106c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x561070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56106Cu;
        // 0x561070: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56106c) {
            ctx->pc = 0x561098u;
            goto label_561098;
        }
    }
    ctx->pc = 0x561074u;
    // 0x561074: 0xc1702ae  jal         func_5C0AB8
    ctx->pc = 0x561074u;
    SET_GPR_U32(ctx, 31, 0x56107Cu);
    ctx->pc = 0x5C0AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0AB8u, 0x561074u, 0x56107Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56107Cu;
label_56107c:
    // 0x56107c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x56107Cu;
    {
        const bool branch_taken_0x56107c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x561080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56107Cu;
        // 0x561080: 0x93825018  lbu         $v0, 0x5018($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 20504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56107c) {
            ctx->pc = 0x5610A0u;
            goto label_5610a0;
        }
    }
    ctx->pc = 0x561084u;
    // 0x561084: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x561084u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x561088: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x561088u;
    SET_GPR_U32(ctx, 31, 0x561090u);
    ctx->pc = 0x56108Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561088u;
    // 0x56108c: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x561088u, 0x561090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561090u;
label_561090:
    // 0x561090: 0x10000169  b           . + 4 + (0x169 << 2)
    ctx->pc = 0x561090u;
    {
        const bool branch_taken_0x561090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x561094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561090u;
        // 0x561094: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561090) {
            ctx->pc = 0x561638u;
            goto label_561638;
        }
    }
    ctx->pc = 0x561098u;
label_561098:
    // 0x561098: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x561098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x56109c: 0x90422788  lbu         $v0, 0x2788($v0)
    ctx->pc = 0x56109cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912788u));
label_5610a0:
    // 0x5610a0: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5610A0u;
    {
        const bool branch_taken_0x5610a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5610a0) {
            ctx->pc = 0x5610ECu;
            goto label_5610ec;
        }
    }
    ctx->pc = 0x5610A8u;
    // 0x5610a8: 0xc1d05b8  jal         func_7416E0
    ctx->pc = 0x5610A8u;
    SET_GPR_U32(ctx, 31, 0x5610B0u);
    ctx->pc = 0x7416E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7416E0u, 0x5610A8u, 0x5610B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5610B0u;
label_5610b0:
    // 0x5610b0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5610B0u;
    {
        const bool branch_taken_0x5610b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5610B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5610B0u;
        // 0x5610b4: 0x8f829000  lw          $v0, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5610b0) {
            ctx->pc = 0x5610ECu;
            goto label_5610ec;
        }
    }
    ctx->pc = 0x5610B8u;
    // 0x5610b8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x5610b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5610bc: 0x8043011e  lb          $v1, 0x11E($v0)
    ctx->pc = 0x5610bcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 286)));
    // 0x5610c0: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5610C0u;
    {
        const bool branch_taken_0x5610c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x5610c0) {
            ctx->pc = 0x5610D8u;
            goto label_5610d8;
        }
    }
    ctx->pc = 0x5610C8u;
    // 0x5610c8: 0xc1d0592  jal         func_741648
    ctx->pc = 0x5610C8u;
    SET_GPR_U32(ctx, 31, 0x5610D0u);
    ctx->pc = 0x5610CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5610C8u;
    // 0x5610cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741648u, 0x5610C8u, 0x5610D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5610D0u;
label_5610d0:
    // 0x5610d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5610D0u;
    {
        const bool branch_taken_0x5610d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5610D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5610D0u;
        // 0x5610d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5610d0) {
            ctx->pc = 0x5610E4u;
            goto label_5610e4;
        }
    }
    ctx->pc = 0x5610D8u;
label_5610d8:
    // 0x5610d8: 0xc1d0592  jal         func_741648
    ctx->pc = 0x5610D8u;
    SET_GPR_U32(ctx, 31, 0x5610E0u);
    ctx->pc = 0x5610DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5610D8u;
    // 0x5610dc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741648u, 0x5610D8u, 0x5610E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5610E0u;
label_5610e0:
    // 0x5610e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5610e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5610e4:
    // 0x5610e4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5610e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5610e8: 0xa0222788  sb          $v0, 0x2788($at)
    ctx->pc = 0x5610e8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912788u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912788u, _value); } while (0);
label_5610ec:
    // 0x5610ec: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x5610ECu;
    SET_GPR_U32(ctx, 31, 0x5610F4u);
    ctx->pc = 0x5610F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5610ECu;
    // 0x5610f0: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x5610ECu, 0x5610F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5610F4u;
label_5610f4:
    // 0x5610f4: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5610F4u;
    {
        const bool branch_taken_0x5610f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5610F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5610F4u;
        // 0x5610f8: 0x8f849000  lw          $a0, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5610f4) {
            ctx->pc = 0x561138u;
            goto label_561138;
        }
    }
    ctx->pc = 0x5610FCu;
    // 0x5610fc: 0xc15cc24  jal         func_573090
    ctx->pc = 0x5610FCu;
    SET_GPR_U32(ctx, 31, 0x561104u);
    ctx->pc = 0x561100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5610FCu;
    // 0x561100: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x573090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x573090u, 0x5610FCu, 0x561104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561104u;
label_561104:
    // 0x561104: 0xc1a66b8  jal         func_699AE0
    ctx->pc = 0x561104u;
    SET_GPR_U32(ctx, 31, 0x56110Cu);
    ctx->pc = 0x699AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x699AE0u, 0x561104u, 0x56110Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56110Cu;
label_56110c:
    // 0x56110c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x56110Cu;
    {
        const bool branch_taken_0x56110c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x561110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56110Cu;
        // 0x561110: 0x8f839000  lw          $v1, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56110c) {
            ctx->pc = 0x561138u;
            goto label_561138;
        }
    }
    ctx->pc = 0x561114u;
    // 0x561114: 0x8c62014c  lw          $v0, 0x14C($v1)
    ctx->pc = 0x561114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 332)));
    // 0x561118: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x561118u;
    {
        const bool branch_taken_0x561118 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x56111Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561118u;
        // 0x56111c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561118) {
            ctx->pc = 0x561128u;
            goto label_561128;
        }
    }
    ctx->pc = 0x561120u;
    // 0x561120: 0xac62014c  sw          $v0, 0x14C($v1)
    ctx->pc = 0x561120u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 332), GPR_U32(ctx, 2));
    // 0x561124: 0x8f839000  lw          $v1, -0x7000($gp)
    ctx->pc = 0x561124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
label_561128:
    // 0x561128: 0x8c620150  lw          $v0, 0x150($v1)
    ctx->pc = 0x561128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 336)));
    // 0x56112c: 0x18400002  blez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x56112Cu;
    {
        const bool branch_taken_0x56112c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x561130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56112Cu;
        // 0x561130: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56112c) {
            ctx->pc = 0x561138u;
            goto label_561138;
        }
    }
    ctx->pc = 0x561134u;
    // 0x561134: 0xac620150  sw          $v0, 0x150($v1)
    ctx->pc = 0x561134u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 336), GPR_U32(ctx, 2));
label_561138:
    // 0x561138: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x561138u;
    SET_GPR_U32(ctx, 31, 0x561140u);
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x561138u, 0x561140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561140u;
label_561140:
    // 0x561140: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x561140u;
    {
        const bool branch_taken_0x561140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x561140) {
            ctx->pc = 0x561188u;
            goto label_561188;
        }
    }
    ctx->pc = 0x561148u;
    // 0x561148: 0xc16ea68  jal         func_5BA9A0
    ctx->pc = 0x561148u;
    SET_GPR_U32(ctx, 31, 0x561150u);
    ctx->pc = 0x56114Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561148u;
    // 0x56114c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA9A0u, 0x561148u, 0x561150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561150u;
label_561150:
    // 0x561150: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x561150u;
    {
        const bool branch_taken_0x561150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x561150) {
            ctx->pc = 0x561168u;
            goto label_561168;
        }
    }
    ctx->pc = 0x561158u;
    // 0x561158: 0xc16ee9c  jal         func_5BBA70
    ctx->pc = 0x561158u;
    SET_GPR_U32(ctx, 31, 0x561160u);
    ctx->pc = 0x5BBA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BBA70u, 0x561158u, 0x561160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561160u;
label_561160:
    // 0x561160: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x561160u;
    {
        const bool branch_taken_0x561160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x561160) {
            ctx->pc = 0x561188u;
            goto label_561188;
        }
    }
    ctx->pc = 0x561168u;
label_561168:
    // 0x561168: 0xc16ea68  jal         func_5BA9A0
    ctx->pc = 0x561168u;
    SET_GPR_U32(ctx, 31, 0x561170u);
    ctx->pc = 0x56116Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561168u;
    // 0x56116c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA9A0u, 0x561168u, 0x561170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561170u;
label_561170:
    // 0x561170: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x561170u;
    {
        const bool branch_taken_0x561170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x561174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561170u;
        // 0x561174: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561170) {
            ctx->pc = 0x561198u;
            goto label_561198;
        }
    }
    ctx->pc = 0x561178u;
    // 0x561178: 0xc11ec90  jal         func_47B240
    ctx->pc = 0x561178u;
    SET_GPR_U32(ctx, 31, 0x561180u);
    ctx->pc = 0x47B240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B240u, 0x561178u, 0x561180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561180u;
label_561180:
    // 0x561180: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x561180u;
    {
        const bool branch_taken_0x561180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x561184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561180u;
        // 0x561184: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561180) {
            ctx->pc = 0x561198u;
            goto label_561198;
        }
    }
    ctx->pc = 0x561188u;
label_561188:
    // 0x561188: 0xc16e914  jal         func_5BA450
    ctx->pc = 0x561188u;
    SET_GPR_U32(ctx, 31, 0x561190u);
    ctx->pc = 0x5BA450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA450u, 0x561188u, 0x561190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561190u;
label_561190:
    // 0x561190: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x561190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x561194: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x561194u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
label_561198:
    // 0x561198: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x561198u;
    {
        const bool branch_taken_0x561198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56119Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561198u;
        // 0x56119c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561198) {
            ctx->pc = 0x5611B0u;
            goto label_5611b0;
        }
    }
    ctx->pc = 0x5611A0u;
    // 0x5611a0: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5611A0u;
    SET_GPR_U32(ctx, 31, 0x5611A8u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5611A0u, 0x5611A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5611A8u;
label_5611a8:
    // 0x5611a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5611A8u;
    {
        const bool branch_taken_0x5611a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5611ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5611A8u;
        // 0x5611ac: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5611a8) {
            ctx->pc = 0x5611B4u;
            goto label_5611b4;
        }
    }
    ctx->pc = 0x5611B0u;
label_5611b0:
    // 0x5611b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5611b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5611b4:
    // 0x5611b4: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5611B4u;
    {
        const bool branch_taken_0x5611b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5611B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5611B4u;
        // 0x5611b8: 0x8f839000  lw          $v1, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5611b4) {
            ctx->pc = 0x5611F8u;
            goto label_5611f8;
        }
    }
    ctx->pc = 0x5611BCu;
    // 0x5611bc: 0xc1490b0  jal         func_5242C0
    ctx->pc = 0x5611BCu;
    SET_GPR_U32(ctx, 31, 0x5611C4u);
    ctx->pc = 0x5242C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5242C0u, 0x5611BCu, 0x5611C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5611C4u;
label_5611c4:
    // 0x5611c4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5611C4u;
    {
        const bool branch_taken_0x5611c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5611C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5611C4u;
        // 0x5611c8: 0x8f839000  lw          $v1, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5611c4) {
            ctx->pc = 0x5611F8u;
            goto label_5611f8;
        }
    }
    ctx->pc = 0x5611CCu;
    // 0x5611cc: 0xc1490b0  jal         func_5242C0
    ctx->pc = 0x5611CCu;
    SET_GPR_U32(ctx, 31, 0x5611D4u);
    ctx->pc = 0x5242C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5242C0u, 0x5611CCu, 0x5611D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5611D4u;
label_5611d4:
    // 0x5611d4: 0x90430014  lbu         $v1, 0x14($v0)
    ctx->pc = 0x5611d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x5611d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5611d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5611dc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5611DCu;
    {
        const bool branch_taken_0x5611dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5611E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5611DCu;
        // 0x5611e0: 0x8f839000  lw          $v1, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5611dc) {
            ctx->pc = 0x5611F8u;
            goto label_5611f8;
        }
    }
    ctx->pc = 0x5611E4u;
    // 0x5611e4: 0xc1490b0  jal         func_5242C0
    ctx->pc = 0x5611E4u;
    SET_GPR_U32(ctx, 31, 0x5611ECu);
    ctx->pc = 0x5242C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5242C0u, 0x5611E4u, 0x5611ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5611ECu;
label_5611ec:
    // 0x5611ec: 0xc1490e0  jal         func_524380
    ctx->pc = 0x5611ECu;
    SET_GPR_U32(ctx, 31, 0x5611F4u);
    ctx->pc = 0x5611F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5611ECu;
    // 0x5611f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524380u, 0x5611ECu, 0x5611F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5611F4u;
label_5611f4:
    // 0x5611f4: 0x8f839000  lw          $v1, -0x7000($gp)
    ctx->pc = 0x5611f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
label_5611f8:
    // 0x5611f8: 0x9062015e  lbu         $v0, 0x15E($v1)
    ctx->pc = 0x5611f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 350)));
    // 0x5611fc: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x5611FCu;
    {
        const bool branch_taken_0x5611fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5611fc) {
            ctx->pc = 0x561200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5611FCu;
            // 0x561200: 0x8f839000  lw          $v1, -0x7000($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56124Cu;
            goto label_56124c;
        }
    }
    ctx->pc = 0x561204u;
    // 0x561204: 0xc4610144  lwc1        $f1, 0x144($v1)
    ctx->pc = 0x561204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 324)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x561208: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x561208u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x56120c: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x56120cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x561210: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x561210u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x561214: 0x0  nop
    ctx->pc = 0x561214u;
    // NOP
    // 0x561218: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x561218u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56121c: 0x0  nop
    ctx->pc = 0x56121cu;
    // NOP
    // 0x561220: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x561220u;
    {
        const bool branch_taken_0x561220 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x561224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561220u;
        // 0x561224: 0x8f839000  lw          $v1, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561220) {
            ctx->pc = 0x56124Cu;
            goto label_56124c;
        }
    }
    ctx->pc = 0x561228u;
    // 0x561228: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x561228u;
    SET_GPR_U32(ctx, 31, 0x561230u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x561228u, 0x561230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561230u;
label_561230:
    // 0x561230: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x561230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x561234: 0xc16496e  jal         func_5925B8
    ctx->pc = 0x561234u;
    SET_GPR_U32(ctx, 31, 0x56123Cu);
    ctx->pc = 0x561238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561234u;
    // 0x561238: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x561234u, 0x56123Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56123Cu;
label_56123c:
    // 0x56123c: 0x8f839000  lw          $v1, -0x7000($gp)
    ctx->pc = 0x56123cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x561240: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x561240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x561244: 0xa062015e  sb          $v0, 0x15E($v1)
    ctx->pc = 0x561244u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 350), (uint8_t)GPR_U32(ctx, 2));
    // 0x561248: 0x8f839000  lw          $v1, -0x7000($gp)
    ctx->pc = 0x561248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
label_56124c:
    // 0x56124c: 0x8c620144  lw          $v0, 0x144($v1)
    ctx->pc = 0x56124cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 324)));
    // 0x561250: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x561250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x561254: 0xc175cd6  jal         func_5D7358
    ctx->pc = 0x561254u;
    SET_GPR_U32(ctx, 31, 0x56125Cu);
    ctx->pc = 0x561258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561254u;
    // 0x561258: 0xac620144  sw          $v0, 0x144($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 324), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7358u, 0x561254u, 0x56125Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56125Cu;
label_56125c:
    // 0x56125c: 0xc157f56  jal         func_55FD58
    ctx->pc = 0x56125Cu;
    SET_GPR_U32(ctx, 31, 0x561264u);
    ctx->pc = 0x55FD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55FD58u, 0x56125Cu, 0x561264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561264u;
label_561264:
    // 0x561264: 0x104000b9  beqz        $v0, . + 4 + (0xB9 << 2)
    ctx->pc = 0x561264u;
    {
        const bool branch_taken_0x561264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x561268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561264u;
        // 0x561268: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561264) {
            ctx->pc = 0x56154Cu;
            goto label_56154c;
        }
    }
    ctx->pc = 0x56126Cu;
    // 0x56126c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56126Cu;
    {
        const bool branch_taken_0x56126c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x561270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56126Cu;
        // 0x561270: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56126c) {
            ctx->pc = 0x561284u;
            goto label_561284;
        }
    }
    ctx->pc = 0x561274u;
    // 0x561274: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x561274u;
    SET_GPR_U32(ctx, 31, 0x56127Cu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x561274u, 0x56127Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56127Cu;
label_56127c:
    // 0x56127c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x56127Cu;
    {
        const bool branch_taken_0x56127c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x561280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56127Cu;
        // 0x561280: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56127c) {
            ctx->pc = 0x561288u;
            goto label_561288;
        }
    }
    ctx->pc = 0x561284u;
label_561284:
    // 0x561284: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x561284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_561288:
    // 0x561288: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x561288u;
    {
        const bool branch_taken_0x561288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x561288) {
            ctx->pc = 0x5612A8u;
            goto label_5612a8;
        }
    }
    ctx->pc = 0x561290u;
    // 0x561290: 0xc1040c6  jal         func_410318
    ctx->pc = 0x561290u;
    SET_GPR_U32(ctx, 31, 0x561298u);
    ctx->pc = 0x410318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410318u, 0x561290u, 0x561298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561298u;
label_561298:
    // 0x561298: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x561298u;
    {
        const bool branch_taken_0x561298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x561298) {
            ctx->pc = 0x5612A8u;
            goto label_5612a8;
        }
    }
    ctx->pc = 0x5612A0u;
    // 0x5612a0: 0xc1586f2  jal         func_561BC8
    ctx->pc = 0x5612A0u;
    SET_GPR_U32(ctx, 31, 0x5612A8u);
    ctx->pc = 0x561BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561BC8u, 0x5612A0u, 0x5612A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5612A8u;
label_5612a8:
    // 0x5612a8: 0xc124890  jal         func_492240
    ctx->pc = 0x5612A8u;
    SET_GPR_U32(ctx, 31, 0x5612B0u);
    ctx->pc = 0x5612ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5612A8u;
    // 0x5612ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492240u, 0x5612A8u, 0x5612B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5612B0u;
label_5612b0:
    // 0x5612b0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5612b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5612b4: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5612b4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5612b8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5612B8u;
    {
        const bool branch_taken_0x5612b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5612BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5612B8u;
        // 0x5612bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5612b8) {
            ctx->pc = 0x5612D0u;
            goto label_5612d0;
        }
    }
    ctx->pc = 0x5612C0u;
    // 0x5612c0: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5612C0u;
    SET_GPR_U32(ctx, 31, 0x5612C8u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5612C0u, 0x5612C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5612C8u;
label_5612c8:
    // 0x5612c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5612C8u;
    {
        const bool branch_taken_0x5612c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5612CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5612C8u;
        // 0x5612cc: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5612c8) {
            ctx->pc = 0x5612D4u;
            goto label_5612d4;
        }
    }
    ctx->pc = 0x5612D0u;
label_5612d0:
    // 0x5612d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5612d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5612d4:
    // 0x5612d4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5612D4u;
    {
        const bool branch_taken_0x5612d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5612D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5612D4u;
        // 0x5612d8: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5612d4) {
            ctx->pc = 0x56130Cu;
            goto label_56130c;
        }
    }
    ctx->pc = 0x5612DCu;
    // 0x5612dc: 0xc10389e  jal         func_40E278
    ctx->pc = 0x5612DCu;
    SET_GPR_U32(ctx, 31, 0x5612E4u);
    ctx->pc = 0x40E278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E278u, 0x5612DCu, 0x5612E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5612E4u;
label_5612e4:
    // 0x5612e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5612e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5612e8: 0x1043005c  beq         $v0, $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x5612E8u;
    {
        const bool branch_taken_0x5612e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5612ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5612E8u;
        // 0x5612ec: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5612e8) {
            ctx->pc = 0x56145Cu;
            goto label_56145c;
        }
    }
    ctx->pc = 0x5612F0u;
    // 0x5612f0: 0xc1037e6  jal         func_40DF98
    ctx->pc = 0x5612F0u;
    SET_GPR_U32(ctx, 31, 0x5612F8u);
    ctx->pc = 0x40DF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF98u, 0x5612F0u, 0x5612F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5612F8u;
label_5612f8:
    // 0x5612f8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5612f8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5612fc: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x5612FCu;
    SET_GPR_U32(ctx, 31, 0x561304u);
    ctx->pc = 0x561300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5612FCu;
    // 0x561300: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x5612FCu, 0x561304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561304u;
label_561304:
    // 0x561304: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x561304u;
    {
        const bool branch_taken_0x561304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x561304) {
            ctx->pc = 0x56154Cu;
            goto label_56154c;
        }
    }
    ctx->pc = 0x56130Cu;
label_56130c:
    // 0x56130c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56130Cu;
    {
        const bool branch_taken_0x56130c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x561310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56130Cu;
        // 0x561310: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56130c) {
            ctx->pc = 0x561324u;
            goto label_561324;
        }
    }
    ctx->pc = 0x561314u;
    // 0x561314: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x561314u;
    SET_GPR_U32(ctx, 31, 0x56131Cu);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x561314u, 0x56131Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56131Cu;
label_56131c:
    // 0x56131c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x56131Cu;
    {
        const bool branch_taken_0x56131c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x561320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56131Cu;
        // 0x561320: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56131c) {
            ctx->pc = 0x561328u;
            goto label_561328;
        }
    }
    ctx->pc = 0x561324u;
label_561324:
    // 0x561324: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x561324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_561328:
    // 0x561328: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x561328u;
    {
        const bool branch_taken_0x561328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x561328) {
            ctx->pc = 0x561340u;
            goto label_561340;
        }
    }
    ctx->pc = 0x561330u;
    // 0x561330: 0xc1040c6  jal         func_410318
    ctx->pc = 0x561330u;
    SET_GPR_U32(ctx, 31, 0x561338u);
    ctx->pc = 0x410318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410318u, 0x561330u, 0x561338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561338u;
label_561338:
    // 0x561338: 0x1440007e  bnez        $v0, . + 4 + (0x7E << 2)
    ctx->pc = 0x561338u;
    {
        const bool branch_taken_0x561338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56133Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561338u;
        // 0x56133c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x561338) {
            ctx->pc = 0x561534u;
            goto label_561534;
        }
    }
    ctx->pc = 0x561340u;
label_561340:
    // 0x561340: 0xc175b06  jal         func_5D6C18
    ctx->pc = 0x561340u;
    SET_GPR_U32(ctx, 31, 0x561348u);
    ctx->pc = 0x561344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561340u;
    // 0x561344: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C18u, 0x561340u, 0x561348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561348u;
label_561348:
    // 0x561348: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x561348u;
    {
        const bool branch_taken_0x561348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561348u;
        // 0x56134c: 0x8f829000  lw          $v0, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561348) {
            ctx->pc = 0x561354u;
            goto label_561354;
        }
    }
    ctx->pc = 0x561350u;
    // 0x561350: 0xac400154  sw          $zero, 0x154($v0)
    ctx->pc = 0x561350u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 340), GPR_U32(ctx, 0));
label_561354:
    // 0x561354: 0xc1bdb44  jal         func_6F6D10
    ctx->pc = 0x561354u;
    SET_GPR_U32(ctx, 31, 0x56135Cu);
    ctx->pc = 0x6F6D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6D10u, 0x561354u, 0x56135Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56135Cu;
label_56135c:
    // 0x56135c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x56135cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x561360: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x561360u;
    {
        const bool branch_taken_0x561360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x561364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561360u;
        // 0x561364: 0x8f829000  lw          $v0, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561360) {
            ctx->pc = 0x561384u;
            goto label_561384;
        }
    }
    ctx->pc = 0x561368u;
    // 0x561368: 0xc1a4ed8  jal         func_693B60
    ctx->pc = 0x561368u;
    SET_GPR_U32(ctx, 31, 0x561370u);
    ctx->pc = 0x693B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693B60u, 0x561368u, 0x561370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561370u;
label_561370:
    // 0x561370: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x561370u;
    {
        const bool branch_taken_0x561370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x561374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561370u;
        // 0x561374: 0x8f829000  lw          $v0, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561370) {
            ctx->pc = 0x561384u;
            goto label_561384;
        }
    }
    ctx->pc = 0x561378u;
    // 0x561378: 0xc1a4eb8  jal         func_693AE0
    ctx->pc = 0x561378u;
    SET_GPR_U32(ctx, 31, 0x561380u);
    ctx->pc = 0x693AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693AE0u, 0x561378u, 0x561380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561380u;
label_561380:
    // 0x561380: 0x8f829000  lw          $v0, -0x7000($gp)
    ctx->pc = 0x561380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
label_561384:
    // 0x561384: 0x9043015c  lbu         $v1, 0x15C($v0)
    ctx->pc = 0x561384u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 348)));
    // 0x561388: 0x14600061  bnez        $v1, . + 4 + (0x61 << 2)
    ctx->pc = 0x561388u;
    {
        const bool branch_taken_0x561388 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x56138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561388u;
        // 0x56138c: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561388) {
            ctx->pc = 0x561510u;
            goto label_561510;
        }
    }
    ctx->pc = 0x561390u;
    // 0x561390: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x561390u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x561394: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x561394u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x561398: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x561398u;
    {
        const bool branch_taken_0x561398 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x56139Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561398u;
        // 0x56139c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561398) {
            ctx->pc = 0x5613D0u;
            goto label_5613d0;
        }
    }
    ctx->pc = 0x5613A0u;
    // 0x5613a0: 0x90820024  lbu         $v0, 0x24($a0)
    ctx->pc = 0x5613a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x5613a4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5613A4u;
    {
        const bool branch_taken_0x5613a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5613a4) {
            ctx->pc = 0x5613D0u;
            goto label_5613d0;
        }
    }
    ctx->pc = 0x5613ACu;
    // 0x5613ac: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x5613acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x5613b0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5613B0u;
    {
        const bool branch_taken_0x5613b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5613b0) {
            ctx->pc = 0x5613D0u;
            goto label_5613d0;
        }
    }
    ctx->pc = 0x5613B8u;
    // 0x5613b8: 0xc18cdc2  jal         func_633708
    ctx->pc = 0x5613B8u;
    SET_GPR_U32(ctx, 31, 0x5613C0u);
    ctx->pc = 0x633708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633708u, 0x5613B8u, 0x5613C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5613C0u;
label_5613c0:
    // 0x5613c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5613C0u;
    {
        const bool branch_taken_0x5613c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5613C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5613C0u;
        // 0x5613c4: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5613c0) {
            ctx->pc = 0x5613D0u;
            goto label_5613d0;
        }
    }
    ctx->pc = 0x5613C8u;
    // 0x5613c8: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x5613c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x5613cc: 0x3802b  sltu        $s0, $zero, $v1
    ctx->pc = 0x5613ccu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_5613d0:
    // 0x5613d0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5613D0u;
    SET_GPR_U32(ctx, 31, 0x5613D8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5613D0u, 0x5613D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5613D8u;
label_5613d8:
    // 0x5613d8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5613D8u;
    SET_GPR_U32(ctx, 31, 0x5613E0u);
    ctx->pc = 0x5613DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5613D8u;
    // 0x5613dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5613D8u, 0x5613E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5613E0u;
label_5613e0:
    // 0x5613e0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5613e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5613e4: 0x10430016  beq         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x5613E4u;
    {
        const bool branch_taken_0x5613e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5613E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5613E4u;
        // 0x5613e8: 0x8f839000  lw          $v1, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5613e4) {
            ctx->pc = 0x561440u;
            goto label_561440;
        }
    }
    ctx->pc = 0x5613ECu;
    // 0x5613ec: 0x56000015  bnel        $s0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x5613ECu;
    {
        const bool branch_taken_0x5613ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x5613ec) {
            ctx->pc = 0x5613F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5613ECu;
            // 0x5613f0: 0x8c620154  lw          $v0, 0x154($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 340)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x561444u;
            goto label_561444;
        }
    }
    ctx->pc = 0x5613F4u;
    // 0x5613f4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5613F4u;
    SET_GPR_U32(ctx, 31, 0x5613FCu);
    ctx->pc = 0x5613F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5613F4u;
    // 0x5613f8: 0x8f90826c  lw          $s0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5613F4u, 0x5613FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5613FCu;
label_5613fc:
    // 0x5613fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5613fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x561400: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x561400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x561404: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x561404u;
    SET_GPR_U32(ctx, 31, 0x56140Cu);
    ctx->pc = 0x561408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561404u;
    // 0x561408: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x561404u, 0x56140Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56140Cu;
label_56140c:
    // 0x56140c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x56140Cu;
    {
        const bool branch_taken_0x56140c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x561410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56140Cu;
        // 0x561410: 0x8f839000  lw          $v1, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56140c) {
            ctx->pc = 0x561440u;
            goto label_561440;
        }
    }
    ctx->pc = 0x561414u;
    // 0x561414: 0x8f829000  lw          $v0, -0x7000($gp)
    ctx->pc = 0x561414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x561418: 0xc157e4e  jal         func_55F938
    ctx->pc = 0x561418u;
    SET_GPR_U32(ctx, 31, 0x561420u);
    ctx->pc = 0x56141Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561418u;
    // 0x56141c: 0x8c440158  lw          $a0, 0x158($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 344)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F938u, 0x561418u, 0x561420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561420u;
label_561420:
    // 0x561420: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x561420u;
    {
        const bool branch_taken_0x561420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x561424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561420u;
        // 0x561424: 0x8f839000  lw          $v1, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561420) {
            ctx->pc = 0x561434u;
            goto label_561434;
        }
    }
    ctx->pc = 0x561428u;
    // 0x561428: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x561428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x56142c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x56142Cu;
    {
        const bool branch_taken_0x56142c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x561430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56142Cu;
        // 0x561430: 0xac620154  sw          $v0, 0x154($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 340), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56142c) {
            ctx->pc = 0x56143Cu;
            goto label_56143c;
        }
    }
    ctx->pc = 0x561434u;
label_561434:
    // 0x561434: 0x8f829000  lw          $v0, -0x7000($gp)
    ctx->pc = 0x561434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x561438: 0xac400154  sw          $zero, 0x154($v0)
    ctx->pc = 0x561438u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 340), GPR_U32(ctx, 0));
label_56143c:
    // 0x56143c: 0x8f839000  lw          $v1, -0x7000($gp)
    ctx->pc = 0x56143cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
label_561440:
    // 0x561440: 0x8c620154  lw          $v0, 0x154($v1)
    ctx->pc = 0x561440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 340)));
label_561444:
    // 0x561444: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x561444u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x561448: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x561448u;
    {
        const bool branch_taken_0x561448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56144Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561448u;
        // 0x56144c: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561448) {
            ctx->pc = 0x56146Cu;
            goto label_56146c;
        }
    }
    ctx->pc = 0x561450u;
    // 0x561450: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x561450u;
    SET_GPR_U32(ctx, 31, 0x561458u);
    ctx->pc = 0x561454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561450u;
    // 0x561454: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x561450u, 0x561458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561458u;
label_561458:
    // 0x561458: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x561458u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_56145c:
    // 0x56145c: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x56145Cu;
    SET_GPR_U32(ctx, 31, 0x561464u);
    ctx->pc = 0x561460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56145Cu;
    // 0x561460: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x56145Cu, 0x561464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561464u;
label_561464:
    // 0x561464: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x561464u;
    {
        const bool branch_taken_0x561464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x561464) {
            ctx->pc = 0x56154Cu;
            goto label_56154c;
        }
    }
    ctx->pc = 0x56146Cu;
label_56146c:
    // 0x56146c: 0xc1a51ba  jal         func_6946E8
    ctx->pc = 0x56146Cu;
    SET_GPR_U32(ctx, 31, 0x561474u);
    ctx->pc = 0x6946E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6946E8u, 0x56146Cu, 0x561474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561474u;
label_561474:
    // 0x561474: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x561474u;
    {
        const bool branch_taken_0x561474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x561474) {
            ctx->pc = 0x56154Cu;
            goto label_56154c;
        }
    }
    ctx->pc = 0x56147Cu;
    // 0x56147c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56147Cu;
    SET_GPR_U32(ctx, 31, 0x561484u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56147Cu, 0x561484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561484u;
label_561484:
    // 0x561484: 0xc12688e  jal         func_49A238
    ctx->pc = 0x561484u;
    SET_GPR_U32(ctx, 31, 0x56148Cu);
    ctx->pc = 0x561488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561484u;
    // 0x561488: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x561484u, 0x56148Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56148Cu;
label_56148c:
    // 0x56148c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x56148cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x561490: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x561490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x561494: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x561494u;
    SET_GPR_U32(ctx, 31, 0x56149Cu);
    ctx->pc = 0x561498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561494u;
    // 0x561498: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x561494u, 0x56149Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56149Cu;
label_56149c:
    // 0x56149c: 0xc153c6e  jal         func_54F1B8
    ctx->pc = 0x56149Cu;
    SET_GPR_U32(ctx, 31, 0x5614A4u);
    ctx->pc = 0x54F1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F1B8u, 0x56149Cu, 0x5614A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5614A4u;
label_5614a4:
    // 0x5614a4: 0xc1c598a  jal         func_716628
    ctx->pc = 0x5614A4u;
    SET_GPR_U32(ctx, 31, 0x5614ACu);
    ctx->pc = 0x5614A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5614A4u;
    // 0x5614a8: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716628u, 0x5614A4u, 0x5614ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5614ACu;
label_5614ac:
    // 0x5614ac: 0x2404005c  addiu       $a0, $zero, 0x5C
    ctx->pc = 0x5614acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x5614b0: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x5614B0u;
    SET_GPR_U32(ctx, 31, 0x5614B8u);
    ctx->pc = 0x5614B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5614B0u;
    // 0x5614b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x5614B0u, 0x5614B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5614B8u;
label_5614b8:
    // 0x5614b8: 0x3c05686e  lui         $a1, 0x686E
    ctx->pc = 0x5614b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26734 << 16));
    // 0x5614bc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5614bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5614c0: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5614c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5614c4: 0xc190298  jal         func_640A60
    ctx->pc = 0x5614C4u;
    SET_GPR_U32(ctx, 31, 0x5614CCu);
    ctx->pc = 0x5614C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5614C4u;
    // 0x5614c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640A60u, 0x5614C4u, 0x5614CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5614CCu;
label_5614cc:
    // 0x5614cc: 0xc14d26e  jal         func_5349B8
    ctx->pc = 0x5614CCu;
    SET_GPR_U32(ctx, 31, 0x5614D4u);
    ctx->pc = 0x5349B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5349B8u, 0x5614CCu, 0x5614D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5614D4u;
label_5614d4:
    // 0x5614d4: 0xc14aa46  jal         func_52A918
    ctx->pc = 0x5614D4u;
    SET_GPR_U32(ctx, 31, 0x5614DCu);
    ctx->pc = 0x52A918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A918u, 0x5614D4u, 0x5614DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5614DCu;
label_5614dc:
    // 0x5614dc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5614dcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5614e0: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x5614E0u;
    SET_GPR_U32(ctx, 31, 0x5614E8u);
    ctx->pc = 0x5614E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5614E0u;
    // 0x5614e4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x5614E0u, 0x5614E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5614E8u;
label_5614e8:
    // 0x5614e8: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5614E8u;
    SET_GPR_U32(ctx, 31, 0x5614F0u);
    ctx->pc = 0x5614ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5614E8u;
    // 0x5614ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5614E8u, 0x5614F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5614F0u;
label_5614f0:
    // 0x5614f0: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x5614f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x5614f4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5614f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5614f8: 0xc15c534  jal         func_5714D0
    ctx->pc = 0x5614F8u;
    SET_GPR_U32(ctx, 31, 0x561500u);
    ctx->pc = 0x5614FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5614F8u;
    // 0x5614fc: 0x22403  sra         $a0, $v0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5714D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5714D0u, 0x5614F8u, 0x561500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561500u;
label_561500:
    // 0x561500: 0xc170de6  jal         func_5C3798
    ctx->pc = 0x561500u;
    SET_GPR_U32(ctx, 31, 0x561508u);
    ctx->pc = 0x5C3798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3798u, 0x561500u, 0x561508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561508u;
label_561508:
    // 0x561508: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x561508u;
    {
        const bool branch_taken_0x561508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x561508) {
            ctx->pc = 0x56154Cu;
            goto label_56154c;
        }
    }
    ctx->pc = 0x561510u;
label_561510:
    // 0x561510: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x561510u;
    {
        const bool branch_taken_0x561510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x561514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561510u;
        // 0x561514: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561510) {
            ctx->pc = 0x561528u;
            goto label_561528;
        }
    }
    ctx->pc = 0x561518u;
    // 0x561518: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x561518u;
    SET_GPR_U32(ctx, 31, 0x561520u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x561518u, 0x561520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561520u;
label_561520:
    // 0x561520: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x561520u;
    {
        const bool branch_taken_0x561520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x561524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561520u;
        // 0x561524: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x561520) {
            ctx->pc = 0x56152Cu;
            goto label_56152c;
        }
    }
    ctx->pc = 0x561528u;
label_561528:
    // 0x561528: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x561528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_56152c:
    // 0x56152c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56152Cu;
    {
        const bool branch_taken_0x56152c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x561530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56152Cu;
        // 0x561530: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56152c) {
            ctx->pc = 0x561544u;
            goto label_561544;
        }
    }
    ctx->pc = 0x561534u;
label_561534:
    // 0x561534: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x561534u;
    SET_GPR_U32(ctx, 31, 0x56153Cu);
    ctx->pc = 0x561538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561534u;
    // 0x561538: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x561534u, 0x56153Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56153Cu;
label_56153c:
    // 0x56153c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x56153Cu;
    {
        const bool branch_taken_0x56153c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56153c) {
            ctx->pc = 0x56154Cu;
            goto label_56154c;
        }
    }
    ctx->pc = 0x561544u;
label_561544:
    // 0x561544: 0xc175e3e  jal         func_5D78F8
    ctx->pc = 0x561544u;
    SET_GPR_U32(ctx, 31, 0x56154Cu);
    ctx->pc = 0x5D78F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D78F8u, 0x561544u, 0x56154Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56154Cu;
label_56154c:
    // 0x56154c: 0xc157ef8  jal         func_55FBE0
    ctx->pc = 0x56154Cu;
    SET_GPR_U32(ctx, 31, 0x561554u);
    ctx->pc = 0x55FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55FBE0u, 0x56154Cu, 0x561554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561554u;
label_561554:
    // 0x561554: 0xc155be0  jal         func_556F80
    ctx->pc = 0x561554u;
    SET_GPR_U32(ctx, 31, 0x56155Cu);
    ctx->pc = 0x556F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x556F80u, 0x561554u, 0x56155Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56155Cu;
label_56155c:
    // 0x56155c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56155Cu;
    {
        const bool branch_taken_0x56155c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x561560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56155Cu;
        // 0x561560: 0x8f829000  lw          $v0, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56155c) {
            ctx->pc = 0x561574u;
            goto label_561574;
        }
    }
    ctx->pc = 0x561564u;
    // 0x561564: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x561564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x561568: 0xa0400162  sb          $zero, 0x162($v0)
    ctx->pc = 0x561568u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 354), (uint8_t)GPR_U32(ctx, 0));
    // 0x56156c: 0x8f839000  lw          $v1, -0x7000($gp)
    ctx->pc = 0x56156cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x561570: 0xa0640163  sb          $a0, 0x163($v1)
    ctx->pc = 0x561570u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 355), (uint8_t)GPR_U32(ctx, 4));
label_561574:
    // 0x561574: 0x8f829000  lw          $v0, -0x7000($gp)
    ctx->pc = 0x561574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x561578: 0x90430162  lbu         $v1, 0x162($v0)
    ctx->pc = 0x561578u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 354)));
    // 0x56157c: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x56157Cu;
    {
        const bool branch_taken_0x56157c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x561580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56157Cu;
        // 0x561580: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56157c) {
            ctx->pc = 0x561638u;
            goto label_561638;
        }
    }
    ctx->pc = 0x561584u;
    // 0x561584: 0xc16fbfa  jal         func_5BEFE8
    ctx->pc = 0x561584u;
    SET_GPR_U32(ctx, 31, 0x56158Cu);
    ctx->pc = 0x5BEFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BEFE8u, 0x561584u, 0x56158Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56158Cu;
label_56158c:
    // 0x56158c: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x56158Cu;
    {
        const bool branch_taken_0x56158c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x561590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56158Cu;
        // 0x561590: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56158c) {
            ctx->pc = 0x561638u;
            goto label_561638;
        }
    }
    ctx->pc = 0x561594u;
    // 0x561594: 0xc157f10  jal         func_55FC40
    ctx->pc = 0x561594u;
    SET_GPR_U32(ctx, 31, 0x56159Cu);
    ctx->pc = 0x55FC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55FC40u, 0x561594u, 0x56159Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56159Cu;
label_56159c:
    // 0x56159c: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x56159Cu;
    {
        const bool branch_taken_0x56159c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5615A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56159Cu;
        // 0x5615a0: 0x8f829000  lw          $v0, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56159c) {
            ctx->pc = 0x561630u;
            goto label_561630;
        }
    }
    ctx->pc = 0x5615A4u;
    // 0x5615a4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5615A4u;
    SET_GPR_U32(ctx, 31, 0x5615ACu);
    ctx->pc = 0x5615A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5615A4u;
    // 0x5615a8: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5615A4u, 0x5615ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5615ACu;
label_5615ac:
    // 0x5615ac: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5615ACu;
    SET_GPR_U32(ctx, 31, 0x5615B4u);
    ctx->pc = 0x5615B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5615ACu;
    // 0x5615b0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5615ACu, 0x5615B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5615B4u;
label_5615b4:
    // 0x5615b4: 0x8f839000  lw          $v1, -0x7000($gp)
    ctx->pc = 0x5615b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x5615b8: 0x3c11005e  lui         $s1, 0x5E
    ctx->pc = 0x5615b8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)94 << 16));
    // 0x5615bc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5615bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5615c0: 0x26310ff8  addiu       $s1, $s1, 0xFF8
    ctx->pc = 0x5615c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4088));
    // 0x5615c4: 0x8c700118  lw          $s0, 0x118($v1)
    ctx->pc = 0x5615c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 280)));
    // 0x5615c8: 0x32101000  andi        $s0, $s0, 0x1000
    ctx->pc = 0x5615c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4096);
    // 0x5615cc: 0xc156228  jal         func_5588A0
    ctx->pc = 0x5615CCu;
    SET_GPR_U32(ctx, 31, 0x5615D4u);
    ctx->pc = 0x5615D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5615CCu;
    // 0x5615d0: 0x10802b  sltu        $s0, $zero, $s0 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5588A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5588A0u, 0x5615CCu, 0x5615D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5615D4u;
label_5615d4:
    // 0x5615d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5615d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5615d8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5615d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5615dc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5615dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5615e0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5615e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5615e4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x5615e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5615e8: 0xc19efe8  jal         func_67BFA0
    ctx->pc = 0x5615E8u;
    SET_GPR_U32(ctx, 31, 0x5615F0u);
    ctx->pc = 0x5615ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5615E8u;
    // 0x5615ec: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67BFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67BFA0u, 0x5615E8u, 0x5615F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5615F0u;
label_5615f0:
    // 0x5615f0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x5615f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5615f4: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x5615F4u;
    {
        const bool branch_taken_0x5615f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5615F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5615F4u;
        // 0x5615f8: 0x8f829000  lw          $v0, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5615f4) {
            ctx->pc = 0x561630u;
            goto label_561630;
        }
    }
    ctx->pc = 0x5615FCu;
    // 0x5615fc: 0xc1c5462  jal         func_715188
    ctx->pc = 0x5615FCu;
    SET_GPR_U32(ctx, 31, 0x561604u);
    ctx->pc = 0x715188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715188u, 0x5615FCu, 0x561604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561604u;
label_561604:
    // 0x561604: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x561604u;
    {
        const bool branch_taken_0x561604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x561608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561604u;
        // 0x561608: 0x3c060fff  lui         $a2, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561604) {
            ctx->pc = 0x561618u;
            goto label_561618;
        }
    }
    ctx->pc = 0x56160Cu;
    // 0x56160c: 0xc1c5466  jal         func_715198
    ctx->pc = 0x56160Cu;
    SET_GPR_U32(ctx, 31, 0x561614u);
    ctx->pc = 0x715198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715198u, 0x56160Cu, 0x561614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561614u;
label_561614:
    // 0x561614: 0x3c060fff  lui         $a2, 0xFFF
    ctx->pc = 0x561614u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4095 << 16));
label_561618:
    // 0x561618: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x561618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x56161c: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x56161cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x561620: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x561620u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x561624: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x561624u;
    SET_GPR_U32(ctx, 31, 0x56162Cu);
    ctx->pc = 0x561628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561624u;
    // 0x561628: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x561624u, 0x56162Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56162Cu;
label_56162c:
    // 0x56162c: 0x8f829000  lw          $v0, -0x7000($gp)
    ctx->pc = 0x56162cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
label_561630:
    // 0x561630: 0xa0400162  sb          $zero, 0x162($v0)
    ctx->pc = 0x561630u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 354), (uint8_t)GPR_U32(ctx, 0));
    // 0x561634: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x561634u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_561638:
    // 0x561638: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x561638u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x56163c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x56163cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x561640: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x561640u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x561644: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x561644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x561648: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x561648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x56164c: 0x3e00008  jr          $ra
    ctx->pc = 0x56164Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x561650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56164Cu;
        // 0x561650: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56164Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x561654u;
    // 0x561654: 0x0  nop
    ctx->pc = 0x561654u;
    // NOP
    // 0x561658: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x561658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x56165c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56165cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x561660: 0xc19f118  jal         func_67C460
    ctx->pc = 0x561660u;
    SET_GPR_U32(ctx, 31, 0x561668u);
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x561660u, 0x561668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561668u;
label_561668:
    // 0x561668: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x561668u;
    {
        const bool branch_taken_0x561668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x561668) {
            ctx->pc = 0x5616ACu;
            goto label_5616ac;
        }
    }
    ctx->pc = 0x561670u;
    // 0x561670: 0xc19f132  jal         func_67C4C8
    ctx->pc = 0x561670u;
    SET_GPR_U32(ctx, 31, 0x561678u);
    ctx->pc = 0x67C4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C4C8u, 0x561670u, 0x561678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561678u;
label_561678:
    // 0x561678: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x561678u;
    {
        const bool branch_taken_0x561678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x561678) {
            ctx->pc = 0x5616ACu;
            goto label_5616ac;
        }
    }
    ctx->pc = 0x561680u;
    // 0x561680: 0xc16fbfa  jal         func_5BEFE8
    ctx->pc = 0x561680u;
    SET_GPR_U32(ctx, 31, 0x561688u);
    ctx->pc = 0x5BEFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BEFE8u, 0x561680u, 0x561688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561688u;
label_561688:
    // 0x561688: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x561688u;
    {
        const bool branch_taken_0x561688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561688u;
        // 0x56168c: 0x8f829000  lw          $v0, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561688) {
            ctx->pc = 0x5616ACu;
            goto label_5616ac;
        }
    }
    ctx->pc = 0x561690u;
    // 0x561690: 0x90430163  lbu         $v1, 0x163($v0)
    ctx->pc = 0x561690u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 355)));
    // 0x561694: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x561694u;
    {
        const bool branch_taken_0x561694 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x561694) {
            ctx->pc = 0x5616ACu;
            goto label_5616ac;
        }
    }
    ctx->pc = 0x56169Cu;
    // 0x56169c: 0xc157f10  jal         func_55FC40
    ctx->pc = 0x56169Cu;
    SET_GPR_U32(ctx, 31, 0x5616A4u);
    ctx->pc = 0x55FC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55FC40u, 0x56169Cu, 0x5616A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5616A4u;
label_5616a4:
    // 0x5616a4: 0xc19f0f4  jal         func_67C3D0
    ctx->pc = 0x5616A4u;
    SET_GPR_U32(ctx, 31, 0x5616ACu);
    ctx->pc = 0x5616A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5616A4u;
    // 0x5616a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C3D0u, 0x5616A4u, 0x5616ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5616ACu;
label_5616ac:
    // 0x5616ac: 0xc14af8e  jal         func_52BE38
    ctx->pc = 0x5616ACu;
    SET_GPR_U32(ctx, 31, 0x5616B4u);
    ctx->pc = 0x52BE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BE38u, 0x5616ACu, 0x5616B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5616B4u;
label_5616b4:
    // 0x5616b4: 0xc175762  jal         func_5D5D88
    ctx->pc = 0x5616B4u;
    SET_GPR_U32(ctx, 31, 0x5616BCu);
    ctx->pc = 0x5616B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5616B4u;
    // 0x5616b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D88u, 0x5616B4u, 0x5616BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5616BCu;
label_5616bc:
    // 0x5616bc: 0xc1702ae  jal         func_5C0AB8
    ctx->pc = 0x5616BCu;
    SET_GPR_U32(ctx, 31, 0x5616C4u);
    ctx->pc = 0x5C0AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0AB8u, 0x5616BCu, 0x5616C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5616C4u;
label_5616c4:
    // 0x5616c4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5616C4u;
    {
        const bool branch_taken_0x5616c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5616C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5616C4u;
        // 0x5616c8: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5616c4) {
            ctx->pc = 0x5616DCu;
            goto label_5616dc;
        }
    }
    ctx->pc = 0x5616CCu;
    // 0x5616cc: 0xc175762  jal         func_5D5D88
    ctx->pc = 0x5616CCu;
    SET_GPR_U32(ctx, 31, 0x5616D4u);
    ctx->pc = 0x5616D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5616CCu;
    // 0x5616d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D88u, 0x5616CCu, 0x5616D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5616D4u;
label_5616d4:
    // 0x5616d4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5616d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5616d8: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5616d8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
label_5616dc:
    // 0x5616dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5616DCu;
    {
        const bool branch_taken_0x5616dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5616E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5616DCu;
        // 0x5616e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5616dc) {
            ctx->pc = 0x5616F4u;
            goto label_5616f4;
        }
    }
    ctx->pc = 0x5616E4u;
    // 0x5616e4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5616E4u;
    SET_GPR_U32(ctx, 31, 0x5616ECu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5616E4u, 0x5616ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5616ECu;
label_5616ec:
    // 0x5616ec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5616ECu;
    {
        const bool branch_taken_0x5616ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5616F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5616ECu;
        // 0x5616f0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5616ec) {
            ctx->pc = 0x5616F8u;
            goto label_5616f8;
        }
    }
    ctx->pc = 0x5616F4u;
label_5616f4:
    // 0x5616f4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5616f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5616f8:
    // 0x5616f8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5616F8u;
    {
        const bool branch_taken_0x5616f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5616f8) {
            ctx->pc = 0x561734u;
            goto label_561734;
        }
    }
    ctx->pc = 0x561700u;
    // 0x561700: 0xc103c4e  jal         func_40F138
    ctx->pc = 0x561700u;
    SET_GPR_U32(ctx, 31, 0x561708u);
    ctx->pc = 0x40F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F138u, 0x561700u, 0x561708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561708u;
label_561708:
    // 0x561708: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x561708u;
    {
        const bool branch_taken_0x561708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x561708) {
            ctx->pc = 0x561734u;
            goto label_561734;
        }
    }
    ctx->pc = 0x561710u;
    // 0x561710: 0xc103c4a  jal         func_40F128
    ctx->pc = 0x561710u;
    SET_GPR_U32(ctx, 31, 0x561718u);
    ctx->pc = 0x40F128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F128u, 0x561710u, 0x561718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561718u;
label_561718:
    // 0x561718: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x561718u;
    SET_GPR_U32(ctx, 31, 0x561720u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x561718u, 0x561720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561720u;
label_561720:
    // 0x561720: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x561720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x561724: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x561724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x561728: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x561728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x56172c: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x56172Cu;
    SET_GPR_U32(ctx, 31, 0x561734u);
    ctx->pc = 0x561730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56172Cu;
    // 0x561730: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x56172Cu, 0x561734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561734u;
label_561734:
    // 0x561734: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x561734u;
    SET_GPR_U32(ctx, 31, 0x56173Cu);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x561734u, 0x56173Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56173Cu;
label_56173c:
    // 0x56173c: 0xc198e3a  jal         func_6638E8
    ctx->pc = 0x56173Cu;
    SET_GPR_U32(ctx, 31, 0x561744u);
    ctx->pc = 0x561740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56173Cu;
    // 0x561740: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6638E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6638E8u, 0x56173Cu, 0x561744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561744u;
label_561744:
    // 0x561744: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x561744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x561748: 0x8c4275f0  lw          $v0, 0x75F0($v0)
    ctx->pc = 0x561748u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9075F0u));
    // 0x56174c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x56174Cu;
    {
        const bool branch_taken_0x56174c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56174c) {
            ctx->pc = 0x561770u;
            goto label_561770;
        }
    }
    ctx->pc = 0x561754u;
    // 0x561754: 0x90420024  lbu         $v0, 0x24($v0)
    ctx->pc = 0x561754u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x561758: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x561758u;
    {
        const bool branch_taken_0x561758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56175Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561758u;
        // 0x56175c: 0x8f829000  lw          $v0, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561758) {
            ctx->pc = 0x561770u;
            goto label_561770;
        }
    }
    ctx->pc = 0x561760u;
    // 0x561760: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x561760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x561764: 0x8c430154  lw          $v1, 0x154($v0)
    ctx->pc = 0x561764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 340)));
    // 0x561768: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x561768u;
    {
        const bool branch_taken_0x561768 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x561768) {
            ctx->pc = 0x561778u;
            goto label_561778;
        }
    }
    ctx->pc = 0x561770u;
label_561770:
    // 0x561770: 0xc151f72  jal         func_547DC8
    ctx->pc = 0x561770u;
    SET_GPR_U32(ctx, 31, 0x561778u);
    ctx->pc = 0x547DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547DC8u, 0x561770u, 0x561778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561778u;
label_561778:
    // 0x561778: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x561778u;
    SET_GPR_U32(ctx, 31, 0x561780u);
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x561778u, 0x561780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561780u;
label_561780:
    // 0x561780: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x561780u;
    {
        const bool branch_taken_0x561780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x561780) {
            ctx->pc = 0x5617A8u;
            goto label_5617a8;
        }
    }
    ctx->pc = 0x561788u;
    // 0x561788: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x561788u;
    SET_GPR_U32(ctx, 31, 0x561790u);
    ctx->pc = 0x56178Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561788u;
    // 0x56178c: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x561788u, 0x561790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561790u;
label_561790:
    // 0x561790: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x561790u;
    {
        const bool branch_taken_0x561790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x561790) {
            ctx->pc = 0x5617A8u;
            goto label_5617a8;
        }
    }
    ctx->pc = 0x561798u;
    // 0x561798: 0xc175b06  jal         func_5D6C18
    ctx->pc = 0x561798u;
    SET_GPR_U32(ctx, 31, 0x5617A0u);
    ctx->pc = 0x56179Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561798u;
    // 0x56179c: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C18u, 0x561798u, 0x5617A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5617A0u;
label_5617a0:
    // 0x5617a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5617A0u;
    {
        const bool branch_taken_0x5617a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5617a0) {
            ctx->pc = 0x5617B0u;
            goto label_5617b0;
        }
    }
    ctx->pc = 0x5617A8u;
label_5617a8:
    // 0x5617a8: 0xc16ea44  jal         func_5BA910
    ctx->pc = 0x5617A8u;
    SET_GPR_U32(ctx, 31, 0x5617B0u);
    ctx->pc = 0x5BA910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA910u, 0x5617A8u, 0x5617B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5617B0u;
label_5617b0:
    // 0x5617b0: 0xc1728e4  jal         func_5CA390
    ctx->pc = 0x5617B0u;
    SET_GPR_U32(ctx, 31, 0x5617B8u);
    ctx->pc = 0x5617B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5617B0u;
    // 0x5617b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA390u, 0x5617B0u, 0x5617B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5617B8u;
label_5617b8:
    // 0x5617b8: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x5617B8u;
    SET_GPR_U32(ctx, 31, 0x5617C0u);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x5617B8u, 0x5617C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5617C0u;
label_5617c0:
    // 0x5617c0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5617C0u;
    {
        const bool branch_taken_0x5617c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5617C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5617C0u;
        // 0x5617c4: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5617c0) {
            ctx->pc = 0x5617D4u;
            goto label_5617d4;
        }
    }
    ctx->pc = 0x5617C8u;
    // 0x5617c8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5617c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5617cc: 0xc11e48e  jal         func_479238
    ctx->pc = 0x5617CCu;
    SET_GPR_U32(ctx, 31, 0x5617D4u);
    ctx->pc = 0x5617D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5617CCu;
    // 0x5617d0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x5617CCu, 0x5617D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5617D4u;
label_5617d4:
    // 0x5617d4: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x5617D4u;
    SET_GPR_U32(ctx, 31, 0x5617DCu);
    ctx->pc = 0x5617D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5617D4u;
    // 0x5617d8: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x5617D4u, 0x5617DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5617DCu;
label_5617dc:
    // 0x5617dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5617DCu;
    {
        const bool branch_taken_0x5617dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5617E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5617DCu;
        // 0x5617e0: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5617dc) {
            ctx->pc = 0x5617ECu;
            goto label_5617ec;
        }
    }
    ctx->pc = 0x5617E4u;
    // 0x5617e4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5617E4u;
    {
        const bool branch_taken_0x5617e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5617e4) {
            ctx->pc = 0x561800u;
            goto label_561800;
        }
    }
    ctx->pc = 0x5617ECu;
label_5617ec:
    // 0x5617ec: 0x8f829000  lw          $v0, -0x7000($gp)
    ctx->pc = 0x5617ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x5617f0: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x5617f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x5617f4: 0x24840498  addiu       $a0, $a0, 0x498
    ctx->pc = 0x5617f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1176));
    // 0x5617f8: 0xc15480a  jal         func_552028
    ctx->pc = 0x5617F8u;
    SET_GPR_U32(ctx, 31, 0x561800u);
    ctx->pc = 0x5617FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5617F8u;
    // 0x5617fc: 0xa0400160  sb          $zero, 0x160($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 352), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x5617F8u, 0x561800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561800u;
label_561800:
    // 0x561800: 0xc15cc10  jal         func_573040
    ctx->pc = 0x561800u;
    SET_GPR_U32(ctx, 31, 0x561808u);
    ctx->pc = 0x561804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561800u;
    // 0x561804: 0x8f849000  lw          $a0, -0x7000($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x573040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x573040u, 0x561800u, 0x561808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561808u;
label_561808:
    // 0x561808: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x561808u;
    SET_GPR_U32(ctx, 31, 0x561810u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x561808u, 0x561810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561810u;
label_561810:
    // 0x561810: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x561810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x561814: 0xc16496e  jal         func_5925B8
    ctx->pc = 0x561814u;
    SET_GPR_U32(ctx, 31, 0x56181Cu);
    ctx->pc = 0x561818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561814u;
    // 0x561818: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x561814u, 0x56181Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56181Cu;
label_56181c:
    // 0x56181c: 0xc14fdce  jal         func_53F738
    ctx->pc = 0x56181Cu;
    SET_GPR_U32(ctx, 31, 0x561824u);
    ctx->pc = 0x53F738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F738u, 0x56181Cu, 0x561824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561824u;
label_561824:
    // 0x561824: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x561824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x561828: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x561828u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x56182c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56182Cu;
    {
        const bool branch_taken_0x56182c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x561830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56182Cu;
        // 0x561830: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56182c) {
            ctx->pc = 0x561844u;
            goto label_561844;
        }
    }
    ctx->pc = 0x561834u;
    // 0x561834: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x561834u;
    SET_GPR_U32(ctx, 31, 0x56183Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x561834u, 0x56183Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56183Cu;
label_56183c:
    // 0x56183c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x56183Cu;
    {
        const bool branch_taken_0x56183c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x561840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56183Cu;
        // 0x561840: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56183c) {
            ctx->pc = 0x561848u;
            goto label_561848;
        }
    }
    ctx->pc = 0x561844u;
label_561844:
    // 0x561844: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x561844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_561848:
    // 0x561848: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x561848u;
    {
        const bool branch_taken_0x561848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x561848) {
            ctx->pc = 0x561858u;
            goto label_561858;
        }
    }
    ctx->pc = 0x561850u;
    // 0x561850: 0xc1039a2  jal         func_40E688
    ctx->pc = 0x561850u;
    SET_GPR_U32(ctx, 31, 0x561858u);
    ctx->pc = 0x40E688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E688u, 0x561850u, 0x561858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561858u;
label_561858:
    // 0x561858: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x561858u;
    SET_GPR_U32(ctx, 31, 0x561860u);
    ctx->pc = 0x56185Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561858u;
    // 0x56185c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x561858u, 0x561860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561860u;
label_561860:
    // 0x561860: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x561860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x561864: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x561864u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x561868: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x561868u;
    {
        const bool branch_taken_0x561868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56186Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561868u;
        // 0x56186c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561868) {
            ctx->pc = 0x561880u;
            goto label_561880;
        }
    }
    ctx->pc = 0x561870u;
    // 0x561870: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x561870u;
    SET_GPR_U32(ctx, 31, 0x561878u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x561870u, 0x561878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561878u;
label_561878:
    // 0x561878: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x561878u;
    {
        const bool branch_taken_0x561878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56187Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561878u;
        // 0x56187c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x561878) {
            ctx->pc = 0x561884u;
            goto label_561884;
        }
    }
    ctx->pc = 0x561880u;
label_561880:
    // 0x561880: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x561880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_561884:
    // 0x561884: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x561884u;
    {
        const bool branch_taken_0x561884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x561884) {
            ctx->pc = 0x5618ACu;
            goto label_5618ac;
        }
    }
    ctx->pc = 0x56188Cu;
    // 0x56188c: 0xc1490b0  jal         func_5242C0
    ctx->pc = 0x56188Cu;
    SET_GPR_U32(ctx, 31, 0x561894u);
    ctx->pc = 0x5242C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5242C0u, 0x56188Cu, 0x561894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561894u;
label_561894:
    // 0x561894: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x561894u;
    {
        const bool branch_taken_0x561894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x561894) {
            ctx->pc = 0x5618ACu;
            goto label_5618ac;
        }
    }
    ctx->pc = 0x56189Cu;
    // 0x56189c: 0xc1490b0  jal         func_5242C0
    ctx->pc = 0x56189Cu;
    SET_GPR_U32(ctx, 31, 0x5618A4u);
    ctx->pc = 0x5242C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5242C0u, 0x56189Cu, 0x5618A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5618A4u;
label_5618a4:
    // 0x5618a4: 0xc149126  jal         func_524498
    ctx->pc = 0x5618A4u;
    SET_GPR_U32(ctx, 31, 0x5618ACu);
    ctx->pc = 0x5618A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5618A4u;
    // 0x5618a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524498u, 0x5618A4u, 0x5618ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5618ACu;
label_5618ac:
    // 0x5618ac: 0xc1660cc  jal         func_598330
    ctx->pc = 0x5618ACu;
    SET_GPR_U32(ctx, 31, 0x5618B4u);
    ctx->pc = 0x598330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x598330u, 0x5618ACu, 0x5618B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5618B4u;
label_5618b4:
    // 0x5618b4: 0xc1667e8  jal         func_599FA0
    ctx->pc = 0x5618B4u;
    SET_GPR_U32(ctx, 31, 0x5618BCu);
    ctx->pc = 0x599FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x599FA0u, 0x5618B4u, 0x5618BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5618BCu;
label_5618bc:
    // 0x5618bc: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x5618bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5618c0: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x5618C0u;
    SET_GPR_U32(ctx, 31, 0x5618C8u);
    ctx->pc = 0x5618C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5618C0u;
    // 0x5618c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x5618C0u, 0x5618C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5618C8u;
label_5618c8:
    // 0x5618c8: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x5618C8u;
    SET_GPR_U32(ctx, 31, 0x5618D0u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x5618C8u, 0x5618D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5618D0u;
label_5618d0:
    // 0x5618d0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5618d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5618d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5618D4u;
    {
        const bool branch_taken_0x5618d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5618D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5618D4u;
        // 0x5618d8: 0x24040063  addiu       $a0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5618d4) {
            ctx->pc = 0x5618E4u;
            goto label_5618e4;
        }
    }
    ctx->pc = 0x5618DCu;
    // 0x5618dc: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x5618DCu;
    SET_GPR_U32(ctx, 31, 0x5618E4u);
    ctx->pc = 0x5618E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5618DCu;
    // 0x5618e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x5618DCu, 0x5618E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5618E4u;
label_5618e4:
    // 0x5618e4: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x5618E4u;
    SET_GPR_U32(ctx, 31, 0x5618ECu);
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x5618E4u, 0x5618ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5618ECu;
label_5618ec:
    // 0x5618ec: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5618ECu;
    {
        const bool branch_taken_0x5618ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5618F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5618ECu;
        // 0x5618f0: 0x8f829000  lw          $v0, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5618ec) {
            ctx->pc = 0x561910u;
            goto label_561910;
        }
    }
    ctx->pc = 0x5618F4u;
    // 0x5618f4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5618F4u;
    {
        const bool branch_taken_0x5618f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5618f4) {
            ctx->pc = 0x561918u;
            goto label_561918;
        }
    }
    ctx->pc = 0x5618FCu;
    // 0x5618fc: 0x8c420154  lw          $v0, 0x154($v0)
    ctx->pc = 0x5618fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 340)));
    // 0x561900: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x561900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x561904: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x561904u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x561908: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x561908u;
    {
        const bool branch_taken_0x561908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x561908) {
            ctx->pc = 0x561918u;
            goto label_561918;
        }
    }
    ctx->pc = 0x561910u;
label_561910:
    // 0x561910: 0xc187e50  jal         func_61F940
    ctx->pc = 0x561910u;
    SET_GPR_U32(ctx, 31, 0x561918u);
    ctx->pc = 0x61F940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F940u, 0x561910u, 0x561918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561918u;
label_561918:
    // 0x561918: 0xc18346a  jal         func_60D1A8
    ctx->pc = 0x561918u;
    SET_GPR_U32(ctx, 31, 0x561920u);
    ctx->pc = 0x56191Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561918u;
    // 0x56191c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60D1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D1A8u, 0x561918u, 0x561920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561920u;
label_561920:
    // 0x561920: 0xc1bdeaa  jal         func_6F7AA8
    ctx->pc = 0x561920u;
    SET_GPR_U32(ctx, 31, 0x561928u);
    ctx->pc = 0x6F7AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7AA8u, 0x561920u, 0x561928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561928u;
label_561928:
    // 0x561928: 0xc15873e  jal         func_561CF8
    ctx->pc = 0x561928u;
    SET_GPR_U32(ctx, 31, 0x561930u);
    ctx->pc = 0x561CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561CF8u, 0x561928u, 0x561930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561930u;
label_561930:
    // 0x561930: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x561930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x561934: 0x3e00008  jr          $ra
    ctx->pc = 0x561934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x561938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561934u;
        // 0x561938: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x561934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56193Cu;
    // 0x56193c: 0x0  nop
    ctx->pc = 0x56193cu;
    // NOP
}
