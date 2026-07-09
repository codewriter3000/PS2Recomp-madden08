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

// Function: FUN_00510a50
// Address: 0x510a50 - 0x510c30
void FUN_00510a50_0x510a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00510a50_0x510a50");
#endif

    switch (ctx->pc) {
        case 0x510a84u: goto label_510a84;
        case 0x510a90u: goto label_510a90;
        case 0x510b8cu: goto label_510b8c;
        case 0x510ba8u: goto label_510ba8;
        case 0x510bbcu: goto label_510bbc;
        case 0x510bc8u: goto label_510bc8;
        case 0x510bd0u: goto label_510bd0;
        case 0x510be0u: goto label_510be0;
        case 0x510bf0u: goto label_510bf0;
        case 0x510bf8u: goto label_510bf8;
        case 0x510c08u: goto label_510c08;
        case 0x510c10u: goto label_510c10;
        default: break;
    }

    ctx->pc = 0x510a50u;

    // 0x510a50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x510a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x510a54: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x510a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x510a58: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x510a58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510a5c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x510a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x510a60: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x510a60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x510a64: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x510a64u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x510a68: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x510a68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510a6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x510a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x510a70: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x510a70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x510a74: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x510a74u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x510a78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x510a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x510a7c: 0xc16d128  jal         func_5B44A0
    ctx->pc = 0x510A7Cu;
    SET_GPR_U32(ctx, 31, 0x510A84u);
    ctx->pc = 0x510A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510A7Cu;
    // 0x510a80: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B44A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B44A0u, 0x510A7Cu, 0x510A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510A84u;
label_510a84:
    // 0x510a84: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x510a84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x510a88: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x510A88u;
    SET_GPR_U32(ctx, 31, 0x510A90u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x510A88u, 0x510A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510A90u;
label_510a90:
    // 0x510a90: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x510a90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x510a94: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x510a94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x510a98: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x510a98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x510a9c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x510a9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x510aa0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x510aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x510aa4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x510aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x510aa8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x510aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x510aac: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x510aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x510ab0: 0xa200003a  sb          $zero, 0x3A($s0)
    ctx->pc = 0x510ab0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 0));
    // 0x510ab4: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x510ab4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x510ab8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x510ab8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x510abc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x510abcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x510ac0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x510ac0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x510ac4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x510ac4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x510ac8: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x510ac8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x510acc: 0x96230bae  lhu         $v1, 0xBAE($s1)
    ctx->pc = 0x510accu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2990)));
    // 0x510ad0: 0x96220b9a  lhu         $v0, 0xB9A($s1)
    ctx->pc = 0x510ad0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2970)));
    // 0x510ad4: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x510ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x510ad8: 0x86260ba0  lh          $a2, 0xBA0($s1)
    ctx->pc = 0x510ad8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x510adc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x510adcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x510ae0: 0x31c43  sra         $v1, $v1, 17
    ctx->pc = 0x510ae0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 17));
    // 0x510ae4: 0x21443  sra         $v0, $v0, 17
    ctx->pc = 0x510ae4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 17));
    // 0x510ae8: 0xa2070031  sb          $a3, 0x31($s0)
    ctx->pc = 0x510ae8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 49), (uint8_t)GPR_U32(ctx, 7));
    // 0x510aec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x510aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x510af0: 0xe601002c  swc1        $f1, 0x2C($s0)
    ctx->pc = 0x510af0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x510af4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x510af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x510af8: 0xa2080032  sb          $t0, 0x32($s0)
    ctx->pc = 0x510af8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 50), (uint8_t)GPR_U32(ctx, 8));
    // 0x510afc: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x510afcu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x510b00: 0x2462001f  addiu       $v0, $v1, 0x1F
    ctx->pc = 0x510b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 31));
    // 0x510b04: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x510b04u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x510b08: 0xa2000033  sb          $zero, 0x33($s0)
    ctx->pc = 0x510b08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 51), (uint8_t)GPR_U32(ctx, 0));
    // 0x510b0c: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x510b0cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x510b10: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x510b10u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x510b14: 0xa205003b  sb          $a1, 0x3B($s0)
    ctx->pc = 0x510b14u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 59), (uint8_t)GPR_U32(ctx, 5));
    // 0x510b18: 0xae200150  sw          $zero, 0x150($s1)
    ctx->pc = 0x510b18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 0));
    // 0x510b1c: 0xa2000034  sb          $zero, 0x34($s0)
    ctx->pc = 0x510b1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 52), (uint8_t)GPR_U32(ctx, 0));
    // 0x510b20: 0xa2000035  sb          $zero, 0x35($s0)
    ctx->pc = 0x510b20u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 53), (uint8_t)GPR_U32(ctx, 0));
    // 0x510b24: 0xa200003d  sb          $zero, 0x3D($s0)
    ctx->pc = 0x510b24u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 0));
    // 0x510b28: 0xa2000036  sb          $zero, 0x36($s0)
    ctx->pc = 0x510b28u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 54), (uint8_t)GPR_U32(ctx, 0));
    // 0x510b2c: 0xa2000037  sb          $zero, 0x37($s0)
    ctx->pc = 0x510b2cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 55), (uint8_t)GPR_U32(ctx, 0));
    // 0x510b30: 0xa2000038  sb          $zero, 0x38($s0)
    ctx->pc = 0x510b30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 56), (uint8_t)GPR_U32(ctx, 0));
    // 0x510b34: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x510b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x510b38: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x510b38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x510b3c: 0x14720002  bne         $v1, $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x510B3Cu;
    {
        const bool branch_taken_0x510b3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x510B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510B3Cu;
        // 0x510b40: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510b3c) {
            ctx->pc = 0x510B48u;
            goto label_510b48;
        }
    }
    ctx->pc = 0x510B44u;
    // 0x510b44: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x510b44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_510b48:
    // 0x510b48: 0xa2090039  sb          $t1, 0x39($s0)
    ctx->pc = 0x510b48u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 57), (uint8_t)GPR_U32(ctx, 9));
    // 0x510b4c: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x510b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x510b50: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x510b50u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x510b54: 0xa203003e  sb          $v1, 0x3E($s0)
    ctx->pc = 0x510b54u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 62), (uint8_t)GPR_U32(ctx, 3));
    // 0x510b58: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x510b58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x510b5c: 0x14520009  bne         $v0, $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x510B5Cu;
    {
        const bool branch_taken_0x510b5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x510b5c) {
            ctx->pc = 0x510B84u;
            goto label_510b84;
        }
    }
    ctx->pc = 0x510B64u;
    // 0x510b64: 0x86220ba0  lh          $v0, 0xBA0($s1)
    ctx->pc = 0x510b64u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
    // 0x510b68: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x510b68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x510b6c: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x510b6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x510b70: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x510b70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x510b74: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x510b74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x510b78: 0x0  nop
    ctx->pc = 0x510b78u;
    // NOP
    // 0x510b7c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x510b7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x510b80: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x510b80u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_510b84:
    // 0x510b84: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x510B84u;
    SET_GPR_U32(ctx, 31, 0x510B8Cu);
    ctx->pc = 0x510B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510B84u;
    // 0x510b88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x510B84u, 0x510B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510B8Cu;
label_510b8c:
    // 0x510b8c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x510b8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x510b90: 0x0  nop
    ctx->pc = 0x510b90u;
    // NOP
    // 0x510b94: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x510B94u;
    {
        const bool branch_taken_0x510b94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x510b94) {
            ctx->pc = 0x510B98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x510B94u;
            // 0x510b98: 0xa212003c  sb          $s2, 0x3C($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x510BA0u;
            goto label_510ba0;
        }
    }
    ctx->pc = 0x510B9Cu;
    // 0x510b9c: 0xa200003c  sb          $zero, 0x3C($s0)
    ctx->pc = 0x510b9cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 0));
label_510ba0:
    // 0x510ba0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x510BA0u;
    SET_GPR_U32(ctx, 31, 0x510BA8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x510BA0u, 0x510BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510BA8u;
label_510ba8:
    // 0x510ba8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x510ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x510bac: 0x14430019  bne         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x510BACu;
    {
        const bool branch_taken_0x510bac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x510BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510BACu;
        // 0x510bb0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510bac) {
            ctx->pc = 0x510C14u;
            goto label_510c14;
        }
    }
    ctx->pc = 0x510BB4u;
    // 0x510bb4: 0xc144014  jal         func_510050
    ctx->pc = 0x510BB4u;
    SET_GPR_U32(ctx, 31, 0x510BBCu);
    ctx->pc = 0x510BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510BB4u;
    // 0x510bb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x510050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x510050u, 0x510BB4u, 0x510BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510BBCu;
label_510bbc:
    // 0x510bbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x510bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x510bc0: 0xc14df54  jal         func_537D50
    ctx->pc = 0x510BC0u;
    SET_GPR_U32(ctx, 31, 0x510BC8u);
    ctx->pc = 0x510BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510BC0u;
    // 0x510bc4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x510BC0u, 0x510BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510BC8u;
label_510bc8:
    // 0x510bc8: 0xc147480  jal         func_51D200
    ctx->pc = 0x510BC8u;
    SET_GPR_U32(ctx, 31, 0x510BD0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x510BC8u, 0x510BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510BD0u;
label_510bd0:
    // 0x510bd0: 0x14510010  bne         $v0, $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x510BD0u;
    {
        const bool branch_taken_0x510bd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x510BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510BD0u;
        // 0x510bd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510bd0) {
            ctx->pc = 0x510C14u;
            goto label_510c14;
        }
    }
    ctx->pc = 0x510BD8u;
    // 0x510bd8: 0xc1548a6  jal         func_552298
    ctx->pc = 0x510BD8u;
    SET_GPR_U32(ctx, 31, 0x510BE0u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x510BD8u, 0x510BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510BE0u;
label_510be0:
    // 0x510be0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x510BE0u;
    {
        const bool branch_taken_0x510be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x510be0) {
            ctx->pc = 0x510BF0u;
            goto label_510bf0;
        }
    }
    ctx->pc = 0x510BE8u;
    // 0x510be8: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x510BE8u;
    SET_GPR_U32(ctx, 31, 0x510BF0u);
    ctx->pc = 0x510BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x510BE8u;
    // 0x510bec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x510BE8u, 0x510BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510BF0u;
label_510bf0:
    // 0x510bf0: 0xc16d9bc  jal         func_5B66F0
    ctx->pc = 0x510BF0u;
    SET_GPR_U32(ctx, 31, 0x510BF8u);
    ctx->pc = 0x5B66F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66F0u, 0x510BF0u, 0x510BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510BF8u;
label_510bf8:
    // 0x510bf8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x510BF8u;
    {
        const bool branch_taken_0x510bf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x510BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510BF8u;
        // 0x510bfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x510bf8) {
            ctx->pc = 0x510C14u;
            goto label_510c14;
        }
    }
    ctx->pc = 0x510C00u;
    // 0x510c00: 0xc154890  jal         func_552240
    ctx->pc = 0x510C00u;
    SET_GPR_U32(ctx, 31, 0x510C08u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x510C00u, 0x510C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510C08u;
label_510c08:
    // 0x510c08: 0xc154994  jal         func_552650
    ctx->pc = 0x510C08u;
    SET_GPR_U32(ctx, 31, 0x510C10u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x510C08u, 0x510C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x510C10u;
label_510c10:
    // 0x510c10: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x510c10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_510c14:
    // 0x510c14: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x510c14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x510c18: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x510c18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x510c1c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x510c1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x510c20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x510c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x510c24: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x510c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x510c28: 0x3e00008  jr          $ra
    ctx->pc = 0x510C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x510C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x510C28u;
        // 0x510c2c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x510C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x510C30u;
}
