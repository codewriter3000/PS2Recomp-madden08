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

// Function: sub_00759890
// Address: 0x759890 - 0x7599a0
void sub_00759890_0x759890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00759890_0x759890");
#endif

    switch (ctx->pc) {
        case 0x7598acu: goto label_7598ac;
        case 0x7598ccu: goto label_7598cc;
        case 0x7598f0u: goto label_7598f0;
        case 0x759908u: goto label_759908;
        case 0x759910u: goto label_759910;
        case 0x759920u: goto label_759920;
        default: break;
    }

    ctx->pc = 0x759890u;

    // 0x759890: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x759890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x759894: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x759894u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x759898: 0xac242d5c  sw          $a0, 0x2D5C($at)
    ctx->pc = 0x759898u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x912D5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D5Cu, _value); } while (0);
    // 0x75989c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x75989cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7598a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7598a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7598a4: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x7598A4u;
    SET_GPR_U32(ctx, 31, 0x7598ACu);
    ctx->pc = 0x7598A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7598A4u;
    // 0x7598a8: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x7598A4u, 0x7598ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7598ACu;
label_7598ac:
    // 0x7598ac: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x7598acu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x7598b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7598b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7598b4: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x7598b4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x7598b8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x7598b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7598bc: 0x0  nop
    ctx->pc = 0x7598bcu;
    // NOP
    // 0x7598c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7598c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7598c4: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x7598C4u;
    SET_GPR_U32(ctx, 31, 0x7598CCu);
    ctx->pc = 0x7598C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7598C4u;
    // 0x7598c8: 0xe78055f0  swc1        $f0, 0x55F0($gp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 22000), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x7598C4u, 0x7598CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7598CCu;
label_7598cc:
    // 0x7598cc: 0x202202a  slt         $a0, $s0, $v0
    ctx->pc = 0x7598ccu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7598d0: 0x24430003  addiu       $v1, $v0, 0x3
    ctx->pc = 0x7598d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x7598d4: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x7598d4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x7598d8: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x7598d8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x7598dc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x7598dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7598e0: 0x0  nop
    ctx->pc = 0x7598e0u;
    // NOP
    // 0x7598e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7598e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7598e8: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x7598E8u;
    SET_GPR_U32(ctx, 31, 0x7598F0u);
    ctx->pc = 0x7598ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7598E8u;
    // 0x7598ec: 0xe78055f4  swc1        $f0, 0x55F4($gp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 22004), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x7598E8u, 0x7598F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7598F0u;
label_7598f0:
    // 0x7598f0: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x7598f0u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7598f4: 0x2443003f  addiu       $v1, $v0, 0x3F
    ctx->pc = 0x7598f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x7598f8: 0x50180b  movn        $v1, $v0, $s0
    ctx->pc = 0x7598f8u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x7598fc: 0x31983  sra         $v1, $v1, 6
    ctx->pc = 0x7598fcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 6));
    // 0x759900: 0xc1f00c4  jal         func_7C0310
    ctx->pc = 0x759900u;
    SET_GPR_U32(ctx, 31, 0x759908u);
    ctx->pc = 0x759904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x759900u;
    // 0x759904: 0xa78355f8  sh          $v1, 0x55F8($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 22008), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0310u, 0x759900u, 0x759908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x759908u;
label_759908:
    // 0x759908: 0xc1f00c6  jal         func_7C0318
    ctx->pc = 0x759908u;
    SET_GPR_U32(ctx, 31, 0x759910u);
    ctx->pc = 0x75990Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x759908u;
    // 0x75990c: 0xa78255fa  sh          $v0, 0x55FA($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 22010), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0318u, 0x759908u, 0x759910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x759910u;
label_759910:
    // 0x759910: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x759910u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x759914: 0xa4222d6c  sh          $v0, 0x2D6C($at)
    ctx->pc = 0x759914u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912D6Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x912D6Cu, _value); } while (0);
    // 0x759918: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x759918u;
    SET_GPR_U32(ctx, 31, 0x759920u);
    ctx->pc = 0x75991Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x759918u;
    // 0x75991c: 0x24040054  addiu       $a0, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x759918u, 0x759920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x759920u;
label_759920:
    // 0x759920: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x759920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x759924: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x759924u;
    {
        const bool branch_taken_0x759924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x759928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759924u;
        // 0x759928: 0x3c030087  lui         $v1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x759924) {
            ctx->pc = 0x759968u;
            goto label_759968;
        }
    }
    ctx->pc = 0x75992Cu;
    // 0x75992c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x75992cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x759930: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x759930u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x759934: 0x3c01bf41  lui         $at, 0xBF41
    ctx->pc = 0x759934u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48961 << 16));
    // 0x759938: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x759938u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
    // 0x75993c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x75993cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x759940: 0x24627b30  addiu       $v0, $v1, 0x7B30
    ctx->pc = 0x759940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 31536));
    // 0x759944: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x759944u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x759948: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x759948u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x75994c: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x75994cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x759950: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x759950u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x759954: 0xe4617b30  swc1        $f1, 0x7B30($v1)
    ctx->pc = 0x759954u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 31536), bits); }
    // 0x759958: 0xe4400014  swc1        $f0, 0x14($v0)
    ctx->pc = 0x759958u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x75995c: 0xe4430004  swc1        $f3, 0x4($v0)
    ctx->pc = 0x75995cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x759960: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x759960u;
    {
        const bool branch_taken_0x759960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x759964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759960u;
        // 0x759964: 0xe4420010  swc1        $f2, 0x10($v0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x759960) {
            ctx->pc = 0x75998Cu;
            goto label_75998c;
        }
    }
    ctx->pc = 0x759968u;
label_759968:
    // 0x759968: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x759968u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x75996c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x75996cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x759970: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x759970u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x759974: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x759974u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x759978: 0x24627b30  addiu       $v0, $v1, 0x7B30
    ctx->pc = 0x759978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 31536));
    // 0x75997c: 0xe4607b30  swc1        $f0, 0x7B30($v1)
    ctx->pc = 0x75997cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 31536), bits); }
    // 0x759980: 0xe4410014  swc1        $f1, 0x14($v0)
    ctx->pc = 0x759980u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x759984: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x759984u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x759988: 0xe4410010  swc1        $f1, 0x10($v0)
    ctx->pc = 0x759988u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
label_75998c:
    // 0x75998c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x75998cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x759990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x759990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x759994: 0x3e00008  jr          $ra
    ctx->pc = 0x759994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x759998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x759994u;
        // 0x759998: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x759994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75999Cu;
    // 0x75999c: 0x0  nop
    ctx->pc = 0x75999cu;
    // NOP
}
