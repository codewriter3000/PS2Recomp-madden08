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

// Function: FUN_00529900
// Address: 0x529900 - 0x529ae0
void FUN_00529900_0x529900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00529900_0x529900");
#endif

    switch (ctx->pc) {
        case 0x529900u: goto label_529900;
        case 0x529904u: goto label_529904;
        case 0x529908u: goto label_529908;
        case 0x52990cu: goto label_52990c;
        case 0x529910u: goto label_529910;
        case 0x529914u: goto label_529914;
        case 0x529918u: goto label_529918;
        case 0x52991cu: goto label_52991c;
        case 0x529920u: goto label_529920;
        case 0x529924u: goto label_529924;
        case 0x529928u: goto label_529928;
        case 0x52992cu: goto label_52992c;
        case 0x529930u: goto label_529930;
        case 0x529934u: goto label_529934;
        case 0x529938u: goto label_529938;
        case 0x52993cu: goto label_52993c;
        case 0x529940u: goto label_529940;
        case 0x529944u: goto label_529944;
        case 0x529948u: goto label_529948;
        case 0x52994cu: goto label_52994c;
        case 0x529950u: goto label_529950;
        case 0x529954u: goto label_529954;
        case 0x529958u: goto label_529958;
        case 0x52995cu: goto label_52995c;
        case 0x529960u: goto label_529960;
        case 0x529964u: goto label_529964;
        case 0x529968u: goto label_529968;
        case 0x52996cu: goto label_52996c;
        case 0x529970u: goto label_529970;
        case 0x529974u: goto label_529974;
        case 0x529978u: goto label_529978;
        case 0x52997cu: goto label_52997c;
        case 0x529980u: goto label_529980;
        case 0x529984u: goto label_529984;
        case 0x529988u: goto label_529988;
        case 0x52998cu: goto label_52998c;
        case 0x529990u: goto label_529990;
        case 0x529994u: goto label_529994;
        case 0x529998u: goto label_529998;
        case 0x52999cu: goto label_52999c;
        case 0x5299a0u: goto label_5299a0;
        case 0x5299a4u: goto label_5299a4;
        case 0x5299a8u: goto label_5299a8;
        case 0x5299acu: goto label_5299ac;
        case 0x5299b0u: goto label_5299b0;
        case 0x5299b4u: goto label_5299b4;
        case 0x5299b8u: goto label_5299b8;
        case 0x5299bcu: goto label_5299bc;
        case 0x5299c0u: goto label_5299c0;
        case 0x5299c4u: goto label_5299c4;
        case 0x5299c8u: goto label_5299c8;
        case 0x5299ccu: goto label_5299cc;
        case 0x5299d0u: goto label_5299d0;
        case 0x5299d4u: goto label_5299d4;
        case 0x5299d8u: goto label_5299d8;
        case 0x5299dcu: goto label_5299dc;
        case 0x5299e0u: goto label_5299e0;
        case 0x5299e4u: goto label_5299e4;
        case 0x5299e8u: goto label_5299e8;
        case 0x5299ecu: goto label_5299ec;
        case 0x5299f0u: goto label_5299f0;
        case 0x5299f4u: goto label_5299f4;
        case 0x5299f8u: goto label_5299f8;
        case 0x5299fcu: goto label_5299fc;
        case 0x529a00u: goto label_529a00;
        case 0x529a04u: goto label_529a04;
        case 0x529a08u: goto label_529a08;
        case 0x529a0cu: goto label_529a0c;
        case 0x529a10u: goto label_529a10;
        case 0x529a14u: goto label_529a14;
        case 0x529a18u: goto label_529a18;
        case 0x529a1cu: goto label_529a1c;
        case 0x529a20u: goto label_529a20;
        case 0x529a24u: goto label_529a24;
        case 0x529a28u: goto label_529a28;
        case 0x529a2cu: goto label_529a2c;
        case 0x529a30u: goto label_529a30;
        case 0x529a34u: goto label_529a34;
        case 0x529a38u: goto label_529a38;
        case 0x529a3cu: goto label_529a3c;
        case 0x529a40u: goto label_529a40;
        case 0x529a44u: goto label_529a44;
        case 0x529a48u: goto label_529a48;
        case 0x529a4cu: goto label_529a4c;
        case 0x529a50u: goto label_529a50;
        case 0x529a54u: goto label_529a54;
        case 0x529a58u: goto label_529a58;
        case 0x529a5cu: goto label_529a5c;
        case 0x529a60u: goto label_529a60;
        case 0x529a64u: goto label_529a64;
        case 0x529a68u: goto label_529a68;
        case 0x529a6cu: goto label_529a6c;
        case 0x529a70u: goto label_529a70;
        case 0x529a74u: goto label_529a74;
        case 0x529a78u: goto label_529a78;
        case 0x529a7cu: goto label_529a7c;
        case 0x529a80u: goto label_529a80;
        case 0x529a84u: goto label_529a84;
        case 0x529a88u: goto label_529a88;
        case 0x529a8cu: goto label_529a8c;
        case 0x529a90u: goto label_529a90;
        case 0x529a94u: goto label_529a94;
        case 0x529a98u: goto label_529a98;
        case 0x529a9cu: goto label_529a9c;
        case 0x529aa0u: goto label_529aa0;
        case 0x529aa4u: goto label_529aa4;
        case 0x529aa8u: goto label_529aa8;
        case 0x529aacu: goto label_529aac;
        case 0x529ab0u: goto label_529ab0;
        case 0x529ab4u: goto label_529ab4;
        case 0x529ab8u: goto label_529ab8;
        case 0x529abcu: goto label_529abc;
        case 0x529ac0u: goto label_529ac0;
        case 0x529ac4u: goto label_529ac4;
        case 0x529ac8u: goto label_529ac8;
        case 0x529accu: goto label_529acc;
        case 0x529ad0u: goto label_529ad0;
        case 0x529ad4u: goto label_529ad4;
        case 0x529ad8u: goto label_529ad8;
        case 0x529adcu: goto label_529adc;
        default: break;
    }

    ctx->pc = 0x529900u;

label_529900:
    // 0x529900: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x529900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_529904:
    // 0x529904: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x529904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_529908:
    // 0x529908: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x529908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_52990c:
    // 0x52990c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x52990cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_529910:
    // 0x529910: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x529910u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_529914:
    // 0x529914: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x529914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_529918:
    // 0x529918: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x529918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_52991c:
    // 0x52991c: 0x265400f8  addiu       $s4, $s2, 0xF8
    ctx->pc = 0x52991cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 248));
label_529920:
    // 0x529920: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x529920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_529924:
    // 0x529924: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x529924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_529928:
    // 0x529928: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x529928u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_52992c:
    // 0x52992c: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x52992cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
label_529930:
    // 0x529930: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x529930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_529934:
    // 0x529934: 0x8e5000f8  lw          $s0, 0xF8($s2)
    ctx->pc = 0x529934u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 248)));
label_529938:
    // 0x529938: 0xc6810e4c  lwc1        $f1, 0xE4C($s4)
    ctx->pc = 0x529938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 3660)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_52993c:
    // 0x52993c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x52993cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_529940:
    // 0x529940: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x529940u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_529944:
    // 0x529944: 0x2613007c  addiu       $s3, $s0, 0x7C
    ctx->pc = 0x529944u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
label_529948:
    // 0x529948: 0xc6200108  lwc1        $f0, 0x108($s1)
    ctx->pc = 0x529948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_52994c:
    // 0x52994c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x52994cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_529950:
    // 0x529950: 0x0  nop
    ctx->pc = 0x529950u;
    // NOP
label_529954:
    // 0x529954: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_529958:
    if (ctx->pc == 0x529958u) {
        ctx->pc = 0x529958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529954u;
        // 0x529958: 0x261500f4  addiu       $s5, $s0, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 244));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52995Cu;
        goto label_52995c;
    }
    ctx->pc = 0x529954u;
    {
        const bool branch_taken_0x529954 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x529958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529954u;
        // 0x529958: 0x261500f4  addiu       $s5, $s0, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x529954) {
            ctx->pc = 0x529960u;
            goto label_529960;
        }
    }
    ctx->pc = 0x52995Cu;
label_52995c:
    // 0x52995c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x52995cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_529960:
    // 0x529960: 0x8e220110  lw          $v0, 0x110($s1)
    ctx->pc = 0x529960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 272)));
label_529964:
    // 0x529964: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_529968:
    if (ctx->pc == 0x529968u) {
        ctx->pc = 0x529968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529964u;
        // 0x529968: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52996Cu;
        goto label_52996c;
    }
    ctx->pc = 0x529964u;
    {
        const bool branch_taken_0x529964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x529968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529964u;
        // 0x529968: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x529964) {
            ctx->pc = 0x5299B8u;
            goto label_5299b8;
        }
    }
    ctx->pc = 0x52996Cu;
label_52996c:
    // 0x52996c: 0xc14df20  jal         func_537C80
label_529970:
    if (ctx->pc == 0x529970u) {
        ctx->pc = 0x529970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52996Cu;
        // 0x529970: 0x26040114  addiu       $a0, $s0, 0x114 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 276));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529974u;
        goto label_529974;
    }
    ctx->pc = 0x52996Cu;
    SET_GPR_U32(ctx, 31, 0x529974u);
    ctx->pc = 0x529970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52996Cu;
    // 0x529970: 0x26040114  addiu       $a0, $s0, 0x114 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 276));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x52996Cu, 0x529974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529974u;
label_529974:
    // 0x529974: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x529974u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_529978:
    // 0x529978: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x529978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_52997c:
    // 0x52997c: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x52997cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_529980:
    // 0x529980: 0xe600007c  swc1        $f0, 0x7C($s0)
    ctx->pc = 0x529980u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 124), bits); }
label_529984:
    // 0x529984: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x529984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_529988:
    // 0x529988: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x529988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_52998c:
    // 0x52998c: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x52998cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
label_529990:
    // 0x529990: 0x8e220120  lw          $v0, 0x120($s1)
    ctx->pc = 0x529990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 288)));
label_529994:
    // 0x529994: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x529994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_529998:
    // 0x529998: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_52999c:
    if (ctx->pc == 0x52999Cu) {
        ctx->pc = 0x52999Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529998u;
        // 0x52999c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5299A0u;
        goto label_5299a0;
    }
    ctx->pc = 0x529998u;
    {
        const bool branch_taken_0x529998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x52999Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529998u;
        // 0x52999c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x529998) {
            ctx->pc = 0x5299B8u;
            goto label_5299b8;
        }
    }
    ctx->pc = 0x5299A0u;
label_5299a0:
    // 0x5299a0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x5299a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_5299a4:
    // 0x5299a4: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5299a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5299a8:
    // 0x5299a8: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x5299a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_5299ac:
    // 0x5299ac: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x5299acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_5299b0:
    // 0x5299b0: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x5299b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5299b4:
    // 0x5299b4: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x5299b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
label_5299b8:
    // 0x5299b8: 0xc148d74  jal         func_5235D0
label_5299bc:
    if (ctx->pc == 0x5299BCu) {
        ctx->pc = 0x5299BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5299B8u;
        // 0x5299bc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5299C0u;
        goto label_5299c0;
    }
    ctx->pc = 0x5299B8u;
    SET_GPR_U32(ctx, 31, 0x5299C0u);
    ctx->pc = 0x5299BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5299B8u;
    // 0x5299bc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5235D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5235D0u, 0x5299B8u, 0x5299C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5299C0u;
label_5299c0:
    // 0x5299c0: 0x3c100040  lui         $s0, 0x40
    ctx->pc = 0x5299c0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)64 << 16));
label_5299c4:
    // 0x5299c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5299c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5299c8:
    // 0x5299c8: 0xc148d74  jal         func_5235D0
label_5299cc:
    if (ctx->pc == 0x5299CCu) {
        ctx->pc = 0x5299CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5299C8u;
        // 0x5299cc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5299D0u;
        goto label_5299d0;
    }
    ctx->pc = 0x5299C8u;
    SET_GPR_U32(ctx, 31, 0x5299D0u);
    ctx->pc = 0x5299CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5299C8u;
    // 0x5299cc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5235D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5235D0u, 0x5299C8u, 0x5299D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5299D0u;
label_5299d0:
    // 0x5299d0: 0x8ea20014  lw          $v0, 0x14($s5)
    ctx->pc = 0x5299d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
label_5299d4:
    // 0x5299d4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x5299d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_5299d8:
    // 0x5299d8: 0x40f809  jalr        $v0
label_5299dc:
    if (ctx->pc == 0x5299DCu) {
        ctx->pc = 0x5299DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5299D8u;
        // 0x5299dc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5299E0u;
        goto label_5299e0;
    }
    ctx->pc = 0x5299D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x5299E0u);
        ctx->pc = 0x5299DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5299D8u;
        // 0x5299dc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5299D8u, 0x5299E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5299E0u;
label_5299e0:
    // 0x5299e0: 0xc6210054  lwc1        $f1, 0x54($s1)
    ctx->pc = 0x5299e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5299e4:
    // 0x5299e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5299e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_5299e8:
    // 0x5299e8: 0x26650054  addiu       $a1, $s3, 0x54
    ctx->pc = 0x5299e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 84));
label_5299ec:
    // 0x5299ec: 0x26460004  addiu       $a2, $s2, 0x4
    ctx->pc = 0x5299ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_5299f0:
    // 0x5299f0: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x5299f0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_5299f4:
    // 0x5299f4: 0xc6200058  lwc1        $f0, 0x58($s1)
    ctx->pc = 0x5299f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5299f8:
    // 0x5299f8: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x5299f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
label_5299fc:
    // 0x5299fc: 0xc621005c  lwc1        $f1, 0x5C($s1)
    ctx->pc = 0x5299fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_529a00:
    // 0x529a00: 0xc1fcf10  jal         func_7F3C40
label_529a04:
    if (ctx->pc == 0x529A04u) {
        ctx->pc = 0x529A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529A00u;
        // 0x529a04: 0xe641000c  swc1        $f1, 0xC($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x529A08u;
        goto label_529a08;
    }
    ctx->pc = 0x529A00u;
    SET_GPR_U32(ctx, 31, 0x529A08u);
    ctx->pc = 0x529A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529A00u;
    // 0x529a04: 0xe641000c  swc1        $f1, 0xC($s2) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x529A00u, 0x529A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529A08u;
label_529a08:
    // 0x529a08: 0xc6600054  lwc1        $f0, 0x54($s3)
    ctx->pc = 0x529a08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_529a0c:
    // 0x529a0c: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x529a0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_529a10:
    // 0x529a10: 0xe6800e54  swc1        $f0, 0xE54($s4)
    ctx->pc = 0x529a10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 3668), bits); }
label_529a14:
    // 0x529a14: 0xc6600058  lwc1        $f0, 0x58($s3)
    ctx->pc = 0x529a14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_529a18:
    // 0x529a18: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x529a18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_529a1c:
    // 0x529a1c: 0xe6800e58  swc1        $f0, 0xE58($s4)
    ctx->pc = 0x529a1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 3672), bits); }
label_529a20:
    // 0x529a20: 0xc661005c  lwc1        $f1, 0x5C($s3)
    ctx->pc = 0x529a20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_529a24:
    // 0x529a24: 0xc1f0ee4  jal         func_7C3B90
label_529a28:
    if (ctx->pc == 0x529A28u) {
        ctx->pc = 0x529A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529A24u;
        // 0x529a28: 0xe6810e5c  swc1        $f1, 0xE5C($s4) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 3676), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x529A2Cu;
        goto label_529a2c;
    }
    ctx->pc = 0x529A24u;
    SET_GPR_U32(ctx, 31, 0x529A2Cu);
    ctx->pc = 0x529A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529A24u;
    // 0x529a28: 0xe6810e5c  swc1        $f1, 0xE5C($s4) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 3676), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x529A24u, 0x529A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529A2Cu;
label_529a2c:
    // 0x529a2c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x529a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_529a30:
    // 0x529a30: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x529a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_529a34:
    // 0x529a34: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x529a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_529a38:
    // 0x529a38: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x529a38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_529a3c:
    // 0x529a3c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x529a3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_529a40:
    // 0x529a40: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x529a40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_529a44:
    // 0x529a44: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x529a44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_529a48:
    // 0x529a48: 0xc1fce7a  jal         func_7F39E8
label_529a4c:
    if (ctx->pc == 0x529A4Cu) {
        ctx->pc = 0x529A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529A48u;
        // 0x529a4c: 0xae42001c  sw          $v0, 0x1C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529A50u;
        goto label_529a50;
    }
    ctx->pc = 0x529A48u;
    SET_GPR_U32(ctx, 31, 0x529A50u);
    ctx->pc = 0x529A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529A48u;
    // 0x529a4c: 0xae42001c  sw          $v0, 0x1C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F39E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F39E8u, 0x529A48u, 0x529A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529A50u;
label_529a50:
    // 0x529a50: 0xc7ac0008  lwc1        $f12, 0x8($sp)
    ctx->pc = 0x529a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_529a54:
    // 0x529a54: 0xc1f0ee4  jal         func_7C3B90
label_529a58:
    if (ctx->pc == 0x529A58u) {
        ctx->pc = 0x529A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529A54u;
        // 0x529a58: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x529A5Cu;
        goto label_529a5c;
    }
    ctx->pc = 0x529A54u;
    SET_GPR_U32(ctx, 31, 0x529A5Cu);
    ctx->pc = 0x529A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529A54u;
    // 0x529a58: 0xc7ad0004  lwc1        $f13, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x529A54u, 0x529A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529A5Cu;
label_529a5c:
    // 0x529a5c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x529a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_529a60:
    // 0x529a60: 0xc64d0024  lwc1        $f13, 0x24($s2)
    ctx->pc = 0x529a60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_529a64:
    // 0x529a64: 0x21023  negu        $v0, $v0
    ctx->pc = 0x529a64u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_529a68:
    // 0x529a68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x529a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_529a6c:
    // 0x529a6c: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x529a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
label_529a70:
    // 0x529a70: 0xc1ebce0  jal         func_7AF380
label_529a74:
    if (ctx->pc == 0x529A74u) {
        ctx->pc = 0x529A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529A70u;
        // 0x529a74: 0xc6ac0008  lwc1        $f12, 0x8($s5) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x529A78u;
        goto label_529a78;
    }
    ctx->pc = 0x529A70u;
    SET_GPR_U32(ctx, 31, 0x529A78u);
    ctx->pc = 0x529A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529A70u;
    // 0x529a74: 0xc6ac0008  lwc1        $f12, 0x8($s5) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF380u, 0x529A70u, 0x529A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529A78u;
label_529a78:
    // 0x529a78: 0xc1fcd76  jal         func_7F35D8
label_529a7c:
    if (ctx->pc == 0x529A7Cu) {
        ctx->pc = 0x529A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529A78u;
        // 0x529a7c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529A80u;
        goto label_529a80;
    }
    ctx->pc = 0x529A78u;
    SET_GPR_U32(ctx, 31, 0x529A80u);
    ctx->pc = 0x529A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529A78u;
    // 0x529a7c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x529A78u, 0x529A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529A80u;
label_529a80:
    // 0x529a80: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x529a80u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_529a84:
    // 0x529a84: 0xc6ac0008  lwc1        $f12, 0x8($s5)
    ctx->pc = 0x529a84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_529a88:
    // 0x529a88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x529a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_529a8c:
    // 0x529a8c: 0xc148d12  jal         func_523448
label_529a90:
    if (ctx->pc == 0x529A90u) {
        ctx->pc = 0x529A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529A8Cu;
        // 0x529a90: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x529A94u;
        goto label_529a94;
    }
    ctx->pc = 0x529A8Cu;
    SET_GPR_U32(ctx, 31, 0x529A94u);
    ctx->pc = 0x529A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529A8Cu;
    // 0x529a90: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x523448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523448u, 0x529A8Cu, 0x529A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529A94u;
label_529a94:
    // 0x529a94: 0xc6ac0008  lwc1        $f12, 0x8($s5)
    ctx->pc = 0x529a94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_529a98:
    // 0x529a98: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x529a98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_529a9c:
    // 0x529a9c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x529a9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
label_529aa0:
    // 0x529aa0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x529aa0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
label_529aa4:
    // 0x529aa4: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x529aa4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_529aa8:
    // 0x529aa8: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x529aa8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
label_529aac:
    // 0x529aac: 0xc14c506  jal         func_531418
label_529ab0:
    if (ctx->pc == 0x529AB0u) {
        ctx->pc = 0x529AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529AACu;
        // 0x529ab0: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x529AB4u;
        goto label_529ab4;
    }
    ctx->pc = 0x529AACu;
    SET_GPR_U32(ctx, 31, 0x529AB4u);
    ctx->pc = 0x529AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529AACu;
    // 0x529ab0: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x531418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x531418u, 0x529AACu, 0x529AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529AB4u;
label_529ab4:
    // 0x529ab4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x529ab4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_529ab8:
    // 0x529ab8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x529ab8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_529abc:
    // 0x529abc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x529abcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_529ac0:
    // 0x529ac0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x529ac0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_529ac4:
    // 0x529ac4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x529ac4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_529ac8:
    // 0x529ac8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x529ac8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_529acc:
    // 0x529acc: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x529accu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_529ad0:
    // 0x529ad0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x529ad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_529ad4:
    // 0x529ad4: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x529ad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_529ad8:
    // 0x529ad8: 0x3e00008  jr          $ra
label_529adc:
    if (ctx->pc == 0x529ADCu) {
        ctx->pc = 0x529ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529AD8u;
        // 0x529adc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x529AE0u;
        goto label_fallthrough_0x529ad8;
    }
    ctx->pc = 0x529AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x529ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529AD8u;
        // 0x529adc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x529AD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x529ad8:
    ctx->pc = 0x529AE0u;
}
