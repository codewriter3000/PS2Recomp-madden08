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

// Function: sub_005B2EC8
// Address: 0x5b2ec8 - 0x5b3058
void sub_005B2EC8_0x5b2ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B2EC8_0x5b2ec8");
#endif

    switch (ctx->pc) {
        case 0x5b2eecu: goto label_5b2eec;
        case 0x5b2efcu: goto label_5b2efc;
        case 0x5b2f18u: goto label_5b2f18;
        case 0x5b2f24u: goto label_5b2f24;
        case 0x5b2f30u: goto label_5b2f30;
        case 0x5b2f40u: goto label_5b2f40;
        case 0x5b2f48u: goto label_5b2f48;
        case 0x5b2f7cu: goto label_5b2f7c;
        case 0x5b2f90u: goto label_5b2f90;
        case 0x5b2fa0u: goto label_5b2fa0;
        case 0x5b2fa8u: goto label_5b2fa8;
        case 0x5b2fbcu: goto label_5b2fbc;
        case 0x5b2fd0u: goto label_5b2fd0;
        case 0x5b2fe4u: goto label_5b2fe4;
        case 0x5b300cu: goto label_5b300c;
        case 0x5b3024u: goto label_5b3024;
        case 0x5b302cu: goto label_5b302c;
        case 0x5b3034u: goto label_5b3034;
        default: break;
    }

    ctx->pc = 0x5b2ec8u;

    // 0x5b2ec8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5b2ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5b2ecc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5b2eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5b2ed0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5b2ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5b2ed4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5b2ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5b2ed8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5b2ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5b2edc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5b2edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5b2ee0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5b2ee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x5b2ee4: 0xc16dab2  jal         func_5B6AC8
    ctx->pc = 0x5B2EE4u;
    SET_GPR_U32(ctx, 31, 0x5B2EECu);
    ctx->pc = 0x5B2EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2EE4u;
    // 0x5b2ee8: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6AC8u, 0x5B2EE4u, 0x5B2EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2EECu;
label_5b2eec:
    // 0x5b2eec: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x5B2EECu;
    {
        const bool branch_taken_0x5b2eec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B2EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2EECu;
        // 0x5b2ef0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2eec) {
            ctx->pc = 0x5B3038u;
            goto label_5b3038;
        }
    }
    ctx->pc = 0x5B2EF4u;
    // 0x5b2ef4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5B2EF4u;
    SET_GPR_U32(ctx, 31, 0x5B2EFCu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5B2EF4u, 0x5B2EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2EFCu;
label_5b2efc:
    // 0x5b2efc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5b2efcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5b2f00: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5b2f00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5b2f04: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5b2f04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5b2f08: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5b2f08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5b2f0c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5b2f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5b2f10: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B2F10u;
    SET_GPR_U32(ctx, 31, 0x5B2F18u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B2F10u, 0x5B2F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2F18u;
label_5b2f18:
    // 0x5b2f18: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5b2f18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2f1c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5B2F1Cu;
    SET_GPR_U32(ctx, 31, 0x5B2F24u);
    ctx->pc = 0x5B2F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2F1Cu;
    // 0x5b2f20: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5B2F1Cu, 0x5B2F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2F24u;
label_5b2f24:
    // 0x5b2f24: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5b2f24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2f28: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5B2F28u;
    SET_GPR_U32(ctx, 31, 0x5B2F30u);
    ctx->pc = 0x5B2F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2F28u;
    // 0x5b2f2c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5B2F28u, 0x5B2F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2F30u;
label_5b2f30:
    // 0x5b2f30: 0x3a640001  xori        $a0, $s3, 0x1
    ctx->pc = 0x5b2f30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
    // 0x5b2f34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5b2f34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2f38: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5B2F38u;
    SET_GPR_U32(ctx, 31, 0x5B2F40u);
    ctx->pc = 0x5B2F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2F38u;
    // 0x5b2f3c: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5B2F38u, 0x5B2F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2F40u;
label_5b2f40:
    // 0x5b2f40: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5B2F40u;
    SET_GPR_U32(ctx, 31, 0x5B2F48u);
    ctx->pc = 0x5B2F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2F40u;
    // 0x5b2f44: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5B2F40u, 0x5B2F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2F48u;
label_5b2f48:
    // 0x5b2f48: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5b2f48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b2f4c: 0x304a00ff  andi        $t2, $v0, 0xFF
    ctx->pc = 0x5b2f4cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5b2f50: 0x8e0901e4  lw          $t1, 0x1E4($s0)
    ctx->pc = 0x5b2f50u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 484)));
    // 0x5b2f54: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5b2f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2f58: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b2f58u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5b2f5c: 0x440b0800  mfc1        $t3, $f1
    ctx->pc = 0x5b2f5cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x5b2f60: 0x8e0801e8  lw          $t0, 0x1E8($s0)
    ctx->pc = 0x5b2f60u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 488)));
    // 0x5b2f64: 0x8e471550  lw          $a3, 0x1550($s2)
    ctx->pc = 0x5b2f64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5456)));
    // 0x5b2f68: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5b2f68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2f6c: 0x8e461588  lw          $a2, 0x1588($s2)
    ctx->pc = 0x5b2f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5512)));
    // 0x5b2f70: 0xb5e00  sll         $t3, $t3, 24
    ctx->pc = 0x5b2f70u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 24));
    // 0x5b2f74: 0xc16c608  jal         func_5B1820
    ctx->pc = 0x5B2F74u;
    SET_GPR_U32(ctx, 31, 0x5B2F7Cu);
    ctx->pc = 0x5B2F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2F74u;
    // 0x5b2f78: 0xb5e03  sra         $t3, $t3, 24 (Delay Slot)
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1820u, 0x5B2F74u, 0x5B2F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2F7Cu;
label_5b2f7c:
    // 0x5b2f7c: 0x8e2701e4  lw          $a3, 0x1E4($s1)
    ctx->pc = 0x5b2f7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 484)));
    // 0x5b2f80: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5b2f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2f84: 0x8e2601e8  lw          $a2, 0x1E8($s1)
    ctx->pc = 0x5b2f84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 488)));
    // 0x5b2f88: 0xc16c672  jal         func_5B19C8
    ctx->pc = 0x5B2F88u;
    SET_GPR_U32(ctx, 31, 0x5B2F90u);
    ctx->pc = 0x5B2F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2F88u;
    // 0x5b2f8c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B19C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B19C8u, 0x5B2F88u, 0x5B2F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2F90u;
label_5b2f90:
    // 0x5b2f90: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5b2f90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2f94: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5b2f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2f98: 0xc16c7fc  jal         func_5B1FF0
    ctx->pc = 0x5B2F98u;
    SET_GPR_U32(ctx, 31, 0x5B2FA0u);
    ctx->pc = 0x5B2F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2F98u;
    // 0x5b2f9c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1FF0u, 0x5B2F98u, 0x5B2FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2FA0u;
label_5b2fa0:
    // 0x5b2fa0: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5B2FA0u;
    SET_GPR_U32(ctx, 31, 0x5B2FA8u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5B2FA0u, 0x5B2FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2FA8u;
label_5b2fa8:
    // 0x5b2fa8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B2FA8u;
    {
        const bool branch_taken_0x5b2fa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2FA8u;
        // 0x5b2fac: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2fa8) {
            ctx->pc = 0x5B2FC4u;
            goto label_5b2fc4;
        }
    }
    ctx->pc = 0x5B2FB0u;
    // 0x5b2fb0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5b2fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2fb4: 0xc16cc74  jal         func_5B31D0
    ctx->pc = 0x5B2FB4u;
    SET_GPR_U32(ctx, 31, 0x5B2FBCu);
    ctx->pc = 0x5B2FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2FB4u;
    // 0x5b2fb8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B31D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B31D0u, 0x5B2FB4u, 0x5B2FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2FBCu;
label_5b2fbc:
    // 0x5b2fbc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5B2FBCu;
    {
        const bool branch_taken_0x5b2fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b2fbc) {
            ctx->pc = 0x5B3024u;
            goto label_5b3024;
        }
    }
    ctx->pc = 0x5B2FC4u;
label_5b2fc4:
    // 0x5b2fc4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5b2fc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b2fc8: 0xc16dc08  jal         func_5B7020
    ctx->pc = 0x5B2FC8u;
    SET_GPR_U32(ctx, 31, 0x5B2FD0u);
    ctx->pc = 0x5B2FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2FC8u;
    // 0x5b2fcc: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7020u, 0x5B2FC8u, 0x5B2FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2FD0u;
label_5b2fd0:
    // 0x5b2fd0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5b2fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2fd4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5b2fd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b2fd8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5b2fd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b2fdc: 0xc16cc74  jal         func_5B31D0
    ctx->pc = 0x5B2FDCu;
    SET_GPR_U32(ctx, 31, 0x5B2FE4u);
    ctx->pc = 0x5B2FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B2FDCu;
    // 0x5b2fe0: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B31D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B31D0u, 0x5B2FDCu, 0x5B2FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B2FE4u;
label_5b2fe4:
    // 0x5b2fe4: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x5b2fe4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5b2fe8: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x5b2fe8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5b2fec: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x5b2fecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b2ff0: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x5b2ff0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b2ff4: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x5b2ff4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5b2ff8: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x5b2ff8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5b2ffc: 0xb3a20037  sdl         $v0, 0x37($sp)
    ctx->pc = 0x5b2ffcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b3000: 0xb7a20030  sdr         $v0, 0x30($sp)
    ctx->pc = 0x5b3000u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b3004: 0xc183810  jal         func_60E040
    ctx->pc = 0x5B3004u;
    SET_GPR_U32(ctx, 31, 0x5B300Cu);
    ctx->pc = 0x60E040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E040u, 0x5B3004u, 0x5B300Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B300Cu;
label_5b300c:
    // 0x5b300c: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x5b300cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b3010: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5b3010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3014: 0xdfa70030  ld          $a3, 0x30($sp)
    ctx->pc = 0x5b3014u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b3018: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x5b3018u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b301c: 0xc16cc46  jal         func_5B3118
    ctx->pc = 0x5B301Cu;
    SET_GPR_U32(ctx, 31, 0x5B3024u);
    ctx->pc = 0x5B3020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B301Cu;
    // 0x5b3020: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3118u, 0x5B301Cu, 0x5B3024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B3024u;
label_5b3024:
    // 0x5b3024: 0xc16c67a  jal         func_5B19E8
    ctx->pc = 0x5B3024u;
    SET_GPR_U32(ctx, 31, 0x5B302Cu);
    ctx->pc = 0x5B3028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B3024u;
    // 0x5b3028: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B19E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B19E8u, 0x5B3024u, 0x5B302Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B302Cu;
label_5b302c:
    // 0x5b302c: 0xc16c6d0  jal         func_5B1B40
    ctx->pc = 0x5B302Cu;
    SET_GPR_U32(ctx, 31, 0x5B3034u);
    ctx->pc = 0x5B3030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B302Cu;
    // 0x5b3030: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1B40u, 0x5B302Cu, 0x5B3034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B3034u;
label_5b3034:
    // 0x5b3034: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5b3034u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_5b3038:
    // 0x5b3038: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5b3038u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5b303c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5b303cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5b3040: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5b3040u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5b3044: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5b3044u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b3048: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5b3048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b304c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B304Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B3050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B304Cu;
        // 0x5b3050: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B304Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B3054u;
    // 0x5b3054: 0x0  nop
    ctx->pc = 0x5b3054u;
    // NOP
}
