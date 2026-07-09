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

// Function: FUN_00263ae0
// Address: 0x263ae0 - 0x263e40
void FUN_00263ae0_0x263ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00263ae0_0x263ae0");
#endif

    switch (ctx->pc) {
        case 0x263b14u: goto label_263b14;
        case 0x263b30u: goto label_263b30;
        case 0x263ca8u: goto label_263ca8;
        case 0x263cc4u: goto label_263cc4;
        case 0x263cdcu: goto label_263cdc;
        case 0x263cecu: goto label_263cec;
        case 0x263d08u: goto label_263d08;
        case 0x263d24u: goto label_263d24;
        case 0x263d34u: goto label_263d34;
        case 0x263d44u: goto label_263d44;
        case 0x263d60u: goto label_263d60;
        case 0x263d6cu: goto label_263d6c;
        case 0x263d78u: goto label_263d78;
        case 0x263d88u: goto label_263d88;
        case 0x263d98u: goto label_263d98;
        case 0x263da4u: goto label_263da4;
        case 0x263dacu: goto label_263dac;
        case 0x263dc0u: goto label_263dc0;
        case 0x263dd0u: goto label_263dd0;
        case 0x263e04u: goto label_263e04;
        case 0x263e14u: goto label_263e14;
        default: break;
    }

    ctx->pc = 0x263ae0u;

    // 0x263ae0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x263ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x263ae4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x263ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x263ae8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x263ae8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263aec: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x263aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x263af0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x263af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x263af4: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x263af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x263af8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x263af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x263afc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x263afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x263b00: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x263b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x263b04: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x263b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x263b08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x263b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x263b0c: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x263B0Cu;
    SET_GPR_U32(ctx, 31, 0x263B14u);
    ctx->pc = 0x263B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263B0Cu;
    // 0x263b10: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x263B0Cu, 0x263B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263B14u;
label_263b14:
    // 0x263b14: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x263b14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x263b18: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x263b18u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x263b1c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x263b1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263b20: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x263b20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263b24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x263b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263b28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x263B28u;
    SET_GPR_U32(ctx, 31, 0x263B30u);
    ctx->pc = 0x263B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263B28u;
    // 0x263b2c: 0x24a593e0  addiu       $a1, $a1, -0x6C20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x263B28u, 0x263B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263B30u;
label_263b30:
    // 0x263b30: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x263b30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x263b34: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x263b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x263b38: 0x2464a050  addiu       $a0, $v1, -0x5FB0
    ctx->pc = 0x263b38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942800));
    // 0x263b3c: 0x906aa050  lbu         $t2, -0x5FB0($v1)
    ctx->pc = 0x263b3cu;
    SET_GPR_U32(ctx, 10, (uint8_t)FAST_READ8(0x15A050u));
    // 0x263b40: 0xc4800020  lwc1        $f0, 0x20($a0)
    ctx->pc = 0x263b40u;
    { uint32_t bits = FAST_READ32(0x15A070u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x263b44: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x263b44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x263b48: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x263b48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x263b4c: 0xc481001c  lwc1        $f1, 0x1C($a0)
    ctx->pc = 0x263b4cu;
    { uint32_t bits = FAST_READ32(0x15A06Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x263b50: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x263b50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x263b54: 0x90870154  lbu         $a3, 0x154($a0)
    ctx->pc = 0x263b54u;
    SET_GPR_U32(ctx, 7, (uint8_t)FAST_READ8(0x15A1A4u));
    // 0x263b58: 0x908d014c  lbu         $t5, 0x14C($a0)
    ctx->pc = 0x263b58u;
    SET_GPR_U32(ctx, 13, (uint8_t)FAST_READ8(0x15A19Cu));
    // 0x263b5c: 0x3c0e0091  lui         $t6, 0x91
    ctx->pc = 0x263b5cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)145 << 16));
    // 0x263b60: 0xe4600b18  swc1        $f0, 0xB18($v1)
    ctx->pc = 0x263b60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 2840), bits); }
    // 0x263b64: 0x25cfc4a8  addiu       $t7, $t6, -0x3B58
    ctx->pc = 0x263b64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294952104));
    // 0x263b68: 0x908b0168  lbu         $t3, 0x168($a0)
    ctx->pc = 0x263b68u;
    SET_GPR_U32(ctx, 11, (uint8_t)FAST_READ8(0x15A1B8u));
    // 0x263b6c: 0x2410002a  addiu       $s0, $zero, 0x2A
    ctx->pc = 0x263b6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x263b70: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x263b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x263b74: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x263b74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x263b78: 0x90880170  lbu         $t0, 0x170($a0)
    ctx->pc = 0x263b78u;
    SET_GPR_U32(ctx, 8, (uint8_t)FAST_READ8(0x15A1C0u));
    // 0x263b7c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x263b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x263b80: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x263b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x263b84: 0x90890188  lbu         $t1, 0x188($a0)
    ctx->pc = 0x263b84u;
    SET_GPR_U32(ctx, 9, (uint8_t)FAST_READ8(0x15A1D8u));
    // 0x263b88: 0xe4410b14  swc1        $f1, 0xB14($v0)
    ctx->pc = 0x263b88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 2836), bits); }
    // 0x263b8c: 0x908c0178  lbu         $t4, 0x178($a0)
    ctx->pc = 0x263b8cu;
    SET_GPR_U32(ctx, 12, (uint8_t)FAST_READ8(0x15A1C8u));
    // 0x263b90: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x263b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x263b94: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x263b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x263b98: 0xa06a0b30  sb          $t2, 0xB30($v1)
    ctx->pc = 0x263b98u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2864), (uint8_t)GPR_U32(ctx, 10));
    // 0x263b9c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x263b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x263ba0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x263ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x263ba4: 0xa0670b57  sb          $a3, 0xB57($v1)
    ctx->pc = 0x263ba4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2903), (uint8_t)GPR_U32(ctx, 7));
    // 0x263ba8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x263ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x263bac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x263bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x263bb0: 0xa06d0b5a  sb          $t5, 0xB5A($v1)
    ctx->pc = 0x263bb0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2906), (uint8_t)GPR_U32(ctx, 13));
    // 0x263bb4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x263bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x263bb8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x263bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x263bbc: 0xa06b0b5e  sb          $t3, 0xB5E($v1)
    ctx->pc = 0x263bbcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2910), (uint8_t)GPR_U32(ctx, 11));
    // 0x263bc0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x263bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x263bc4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x263bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x263bc8: 0xa0680b60  sb          $t0, 0xB60($v1)
    ctx->pc = 0x263bc8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2912), (uint8_t)GPR_U32(ctx, 8));
    // 0x263bcc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x263bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x263bd0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x263bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x263bd4: 0xa0690b5d  sb          $t1, 0xB5D($v1)
    ctx->pc = 0x263bd4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2909), (uint8_t)GPR_U32(ctx, 9));
    // 0x263bd8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x263bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x263bdc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x263bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x263be0: 0xa06c0b62  sb          $t4, 0xB62($v1)
    ctx->pc = 0x263be0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2914), (uint8_t)GPR_U32(ctx, 12));
    // 0x263be4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x263be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x263be8: 0x90870158  lbu         $a3, 0x158($a0)
    ctx->pc = 0x263be8u;
    SET_GPR_U32(ctx, 7, (uint8_t)FAST_READ8(0x15A1A8u));
    // 0x263bec: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x263becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x263bf0: 0x90880150  lbu         $t0, 0x150($a0)
    ctx->pc = 0x263bf0u;
    SET_GPR_U32(ctx, 8, (uint8_t)FAST_READ8(0x15A1A0u));
    // 0x263bf4: 0xa0670b58  sb          $a3, 0xB58($v1)
    ctx->pc = 0x263bf4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2904), (uint8_t)GPR_U32(ctx, 7));
    // 0x263bf8: 0x90890160  lbu         $t1, 0x160($a0)
    ctx->pc = 0x263bf8u;
    SET_GPR_U32(ctx, 9, (uint8_t)FAST_READ8(0x15A1B0u));
    // 0x263bfc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x263bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x263c00: 0x9087016c  lbu         $a3, 0x16C($a0)
    ctx->pc = 0x263c00u;
    SET_GPR_U32(ctx, 7, (uint8_t)FAST_READ8(0x15A1BCu));
    // 0x263c04: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x263c04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x263c08: 0x908a0174  lbu         $t2, 0x174($a0)
    ctx->pc = 0x263c08u;
    SET_GPR_U32(ctx, 10, (uint8_t)FAST_READ8(0x15A1C4u));
    // 0x263c0c: 0xa0680b5b  sb          $t0, 0xB5B($v1)
    ctx->pc = 0x263c0cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2907), (uint8_t)GPR_U32(ctx, 8));
    // 0x263c10: 0x908b0144  lbu         $t3, 0x144($a0)
    ctx->pc = 0x263c10u;
    SET_GPR_U32(ctx, 11, (uint8_t)FAST_READ8(0x15A194u));
    // 0x263c14: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x263c14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x263c18: 0x90880148  lbu         $t0, 0x148($a0)
    ctx->pc = 0x263c18u;
    SET_GPR_U32(ctx, 8, (uint8_t)FAST_READ8(0x15A198u));
    // 0x263c1c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x263c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x263c20: 0xa0490b5c  sb          $t1, 0xB5C($v0)
    ctx->pc = 0x263c20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2908), (uint8_t)GPR_U32(ctx, 9));
    // 0x263c24: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x263c24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x263c28: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x263c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x263c2c: 0xa0470b5f  sb          $a3, 0xB5F($v0)
    ctx->pc = 0x263c2cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2911), (uint8_t)GPR_U32(ctx, 7));
    // 0x263c30: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x263c30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x263c34: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x263c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x263c38: 0xa04a0b61  sb          $t2, 0xB61($v0)
    ctx->pc = 0x263c38u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2913), (uint8_t)GPR_U32(ctx, 10));
    // 0x263c3c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x263c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x263c40: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x263c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x263c44: 0xa04b0b56  sb          $t3, 0xB56($v0)
    ctx->pc = 0x263c44u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2902), (uint8_t)GPR_U32(ctx, 11));
    // 0x263c48: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x263c48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x263c4c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x263c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x263c50: 0xa0480b59  sb          $t0, 0xB59($v0)
    ctx->pc = 0x263c50u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2905), (uint8_t)GPR_U32(ctx, 8));
    // 0x263c54: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x263c54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x263c58: 0x97a40004  lhu         $a0, 0x4($sp)
    ctx->pc = 0x263c58u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x263c5c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x263c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x263c60: 0xa4440b1c  sh          $a0, 0xB1C($v0)
    ctx->pc = 0x263c60u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2844), (uint16_t)GPR_U32(ctx, 4));
    // 0x263c64: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x263c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x263c68: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x263c68u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263c6c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x263c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x263c70: 0xa0440b2e  sb          $a0, 0xB2E($v0)
    ctx->pc = 0x263c70u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2862), (uint8_t)GPR_U32(ctx, 4));
    // 0x263c74: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x263c74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x263c78: 0x8dc7c4a8  lw          $a3, -0x3B58($t6)
    ctx->pc = 0x263c78u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x90C4A8u));
    // 0x263c7c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x263c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x263c80: 0xac870b78  sw          $a3, 0xB78($a0)
    ctx->pc = 0x263c80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2936), GPR_U32(ctx, 7));
    // 0x263c84: 0x95e20004  lhu         $v0, 0x4($t7)
    ctx->pc = 0x263c84u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x90C4ACu));
    // 0x263c88: 0xa4820b7c  sh          $v0, 0xB7C($a0)
    ctx->pc = 0x263c88u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2940), (uint16_t)GPR_U32(ctx, 2));
    // 0x263c8c: 0x91e30006  lbu         $v1, 0x6($t7)
    ctx->pc = 0x263c8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90C4AEu));
    // 0x263c90: 0xa0830b7e  sb          $v1, 0xB7E($a0)
    ctx->pc = 0x263c90u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2942), (uint8_t)GPR_U32(ctx, 3));
    // 0x263c94: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x263c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x263c98: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x263c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x263c9c: 0xa0700b2c  sb          $s0, 0xB2C($v1)
    ctx->pc = 0x263c9cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2860), (uint8_t)GPR_U32(ctx, 16));
    // 0x263ca0: 0xc1dcfbc  jal         func_773EF0
    ctx->pc = 0x263CA0u;
    SET_GPR_U32(ctx, 31, 0x263CA8u);
    ctx->pc = 0x263CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263CA0u;
    // 0x263ca4: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x773EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x773EF0u, 0x263CA0u, 0x263CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263CA8u;
label_263ca8:
    // 0x263ca8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x263ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x263cac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x263cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263cb0: 0x9387ed30  lbu         $a3, -0x12D0($gp)
    ctx->pc = 0x263cb0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x263cb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x263cb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263cb8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x263cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x263cbc: 0xc09aa9e  jal         func_26AA78
    ctx->pc = 0x263CBCu;
    SET_GPR_U32(ctx, 31, 0x263CC4u);
    ctx->pc = 0x263CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263CBCu;
    // 0x263cc0: 0x90460001  lbu         $a2, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA78u, 0x263CBCu, 0x263CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263CC4u;
label_263cc4:
    // 0x263cc4: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x263cc4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263cc8: 0x8f82ed20  lw          $v0, -0x12E0($gp)
    ctx->pc = 0x263cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962464)));
    // 0x263ccc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x263CCCu;
    {
        const bool branch_taken_0x263ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x263CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263CCCu;
        // 0x263cd0: 0x8f835764  lw          $v1, 0x5764($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263ccc) {
            ctx->pc = 0x263CF4u;
            goto label_263cf4;
        }
    }
    ctx->pc = 0x263CD4u;
    // 0x263cd4: 0xc098e92  jal         func_263A48
    ctx->pc = 0x263CD4u;
    SET_GPR_U32(ctx, 31, 0x263CDCu);
    ctx->pc = 0x263CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263CD4u;
    // 0x263cd8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263A48u, 0x263CD4u, 0x263CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263CDCu;
label_263cdc:
    // 0x263cdc: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x263cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x263ce0: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x263ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x263ce4: 0xc1dcfbc  jal         func_773EF0
    ctx->pc = 0x263CE4u;
    SET_GPR_U32(ctx, 31, 0x263CECu);
    ctx->pc = 0x263CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263CE4u;
    // 0x263ce8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x773EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x773EF0u, 0x263CE4u, 0x263CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263CECu;
label_263cec:
    // 0x263cec: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x263CECu;
    {
        const bool branch_taken_0x263cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263CECu;
        // 0x263cf0: 0xaf80ed20  sw          $zero, -0x12E0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294962464), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263cec) {
            ctx->pc = 0x263DF4u;
            goto label_263df4;
        }
    }
    ctx->pc = 0x263CF4u;
label_263cf4:
    // 0x263cf4: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x263cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x263cf8: 0x1840003c  blez        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x263CF8u;
    {
        const bool branch_taken_0x263cf8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x263CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263CF8u;
        // 0x263cfc: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263cf8) {
            ctx->pc = 0x263DECu;
            goto label_263dec;
        }
    }
    ctx->pc = 0x263D00u;
    // 0x263d00: 0x24550de8  addiu       $s5, $v0, 0xDE8
    ctx->pc = 0x263d00u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 3560));
    // 0x263d04: 0x0  nop
    ctx->pc = 0x263d04u;
    // NOP
label_263d08:
    // 0x263d08: 0x56c30002  bnel        $s6, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x263D08u;
    {
        const bool branch_taken_0x263d08 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 3));
        if (branch_taken_0x263d08) {
            ctx->pc = 0x263D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263D08u;
            // 0x263d0c: 0x8eb10000  lw          $s1, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263D14u;
            goto label_263d14;
        }
    }
    ctx->pc = 0x263D10u;
    // 0x263d10: 0x8f91ed24  lw          $s1, -0x12DC($gp)
    ctx->pc = 0x263d10u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962468)));
label_263d14:
    // 0x263d14: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x263D14u;
    {
        const bool branch_taken_0x263d14 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x263d14) {
            ctx->pc = 0x263D3Cu;
            goto label_263d3c;
        }
    }
    ctx->pc = 0x263D1Cu;
    // 0x263d1c: 0xc098e92  jal         func_263A48
    ctx->pc = 0x263D1Cu;
    SET_GPR_U32(ctx, 31, 0x263D24u);
    ctx->pc = 0x263D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263D1Cu;
    // 0x263d20: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263A48u, 0x263D1Cu, 0x263D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263D24u;
label_263d24:
    // 0x263d24: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x263d24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x263d28: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x263d28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x263d2c: 0xc1dcfbc  jal         func_773EF0
    ctx->pc = 0x263D2Cu;
    SET_GPR_U32(ctx, 31, 0x263D34u);
    ctx->pc = 0x263D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263D2Cu;
    // 0x263d30: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x773EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x773EF0u, 0x263D2Cu, 0x263D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263D34u;
label_263d34:
    // 0x263d34: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x263D34u;
    {
        const bool branch_taken_0x263d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263D34u;
        // 0x263d38: 0x8f835764  lw          $v1, 0x5764($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263d34) {
            ctx->pc = 0x263DD8u;
            goto label_263dd8;
        }
    }
    ctx->pc = 0x263D3Cu;
label_263d3c:
    // 0x263d3c: 0xc09ab84  jal         func_26AE10
    ctx->pc = 0x263D3Cu;
    SET_GPR_U32(ctx, 31, 0x263D44u);
    ctx->pc = 0x26AE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AE10u, 0x263D3Cu, 0x263D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263D44u;
label_263d44:
    // 0x263d44: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x263d44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x263d48: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x263d48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263d4c: 0x9387ed30  lbu         $a3, -0x12D0($gp)
    ctx->pc = 0x263d4cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x263d50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x263d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263d54: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x263d54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x263d58: 0xc09aa9e  jal         func_26AA78
    ctx->pc = 0x263D58u;
    SET_GPR_U32(ctx, 31, 0x263D60u);
    ctx->pc = 0x263D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263D58u;
    // 0x263d5c: 0x90660001  lbu         $a2, 0x1($v1) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA78u, 0x263D58u, 0x263D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263D60u;
label_263d60:
    // 0x263d60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x263d60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263d64: 0xc098cf2  jal         func_2633C8
    ctx->pc = 0x263D64u;
    SET_GPR_U32(ctx, 31, 0x263D6Cu);
    ctx->pc = 0x263D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263D64u;
    // 0x263d68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2633C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2633C8u, 0x263D64u, 0x263D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263D6Cu;
label_263d6c:
    // 0x263d6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x263d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263d70: 0xc098d0e  jal         func_263438
    ctx->pc = 0x263D70u;
    SET_GPR_U32(ctx, 31, 0x263D78u);
    ctx->pc = 0x263D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263D70u;
    // 0x263d74: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263438u, 0x263D70u, 0x263D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263D78u;
label_263d78:
    // 0x263d78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x263d78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263d7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x263d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263d80: 0xc1b133e  jal         func_6C4CF8
    ctx->pc = 0x263D80u;
    SET_GPR_U32(ctx, 31, 0x263D88u);
    ctx->pc = 0x263D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263D80u;
    // 0x263d84: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF8u, 0x263D80u, 0x263D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263D88u;
label_263d88:
    // 0x263d88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x263d88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263d8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x263d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263d90: 0xc0b0d98  jal         func_2C3660
    ctx->pc = 0x263D90u;
    SET_GPR_U32(ctx, 31, 0x263D98u);
    ctx->pc = 0x263D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263D90u;
    // 0x263d94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3660u, 0x263D90u, 0x263D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263D98u;
label_263d98:
    // 0x263d98: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x263d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263d9c: 0xc0b0d9c  jal         func_2C3670
    ctx->pc = 0x263D9Cu;
    SET_GPR_U32(ctx, 31, 0x263DA4u);
    ctx->pc = 0x263DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263D9Cu;
    // 0x263da0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3670u, 0x263D9Cu, 0x263DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263DA4u;
label_263da4:
    // 0x263da4: 0xc098ce4  jal         func_263390
    ctx->pc = 0x263DA4u;
    SET_GPR_U32(ctx, 31, 0x263DACu);
    ctx->pc = 0x263DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263DA4u;
    // 0x263da8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263390u, 0x263DA4u, 0x263DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263DACu;
label_263dac:
    // 0x263dac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x263DACu;
    {
        const bool branch_taken_0x263dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x263DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263DACu;
        // 0x263db0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263dac) {
            ctx->pc = 0x263DC0u;
            goto label_263dc0;
        }
    }
    ctx->pc = 0x263DB4u;
    // 0x263db4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x263db4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263db8: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x263DB8u;
    SET_GPR_U32(ctx, 31, 0x263DC0u);
    ctx->pc = 0x263DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263DB8u;
    // 0x263dbc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x263DB8u, 0x263DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263DC0u;
label_263dc0:
    // 0x263dc0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x263dc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263dc4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x263dc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263dc8: 0xc098df8  jal         func_2637E0
    ctx->pc = 0x263DC8u;
    SET_GPR_U32(ctx, 31, 0x263DD0u);
    ctx->pc = 0x263DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263DC8u;
    // 0x263dcc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2637E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2637E0u, 0x263DC8u, 0x263DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263DD0u;
label_263dd0:
    // 0x263dd0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x263dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x263dd4: 0x8c632ed4  lw          $v1, 0x2ED4($v1)
    ctx->pc = 0x263dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912ED4u));
label_263dd8:
    // 0x263dd8: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x263dd8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x263ddc: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x263ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x263de0: 0x2c2102a  slt         $v0, $s6, $v0
    ctx->pc = 0x263de0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x263de4: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x263DE4u;
    {
        const bool branch_taken_0x263de4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x263DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263DE4u;
        // 0x263de8: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263de4) {
            ctx->pc = 0x263D08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_263d08;
        }
    }
    ctx->pc = 0x263DECu;
label_263dec:
    // 0x263dec: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x263decu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x263df0: 0xac202ed4  sw          $zero, 0x2ED4($at)
    ctx->pc = 0x263df0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912ED4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912ED4u, _value); } while (0);
label_263df4:
    // 0x263df4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x263df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x263df8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x263df8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x263dfc: 0xc150b0a  jal         func_542C28
    ctx->pc = 0x263DFCu;
    SET_GPR_U32(ctx, 31, 0x263E04u);
    ctx->pc = 0x263E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263DFCu;
    // 0x263e00: 0x90850001  lbu         $a1, 0x1($a0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542C28u, 0x263DFCu, 0x263E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263E04u;
label_263e04:
    // 0x263e04: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x263e04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x263e08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x263e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263e0c: 0xc0b1b0e  jal         func_2C6C38
    ctx->pc = 0x263E0Cu;
    SET_GPR_U32(ctx, 31, 0x263E14u);
    ctx->pc = 0x263E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263E0Cu;
    // 0x263e10: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C6C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6C38u, 0x263E0Cu, 0x263E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263E14u;
label_263e14:
    // 0x263e14: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x263e14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x263e18: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x263e18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x263e1c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x263e1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x263e20: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x263e20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x263e24: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x263e24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x263e28: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x263e28u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x263e2c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x263e2cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x263e30: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x263e30u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x263e34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x263e34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x263e38: 0x3e00008  jr          $ra
    ctx->pc = 0x263E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263E38u;
        // 0x263e3c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263E40u;
}
