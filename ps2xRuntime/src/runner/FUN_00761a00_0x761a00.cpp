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

// Function: FUN_00761a00
// Address: 0x761a00 - 0x761bc0
void FUN_00761a00_0x761a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00761a00_0x761a00");
#endif

    switch (ctx->pc) {
        case 0x761a58u: goto label_761a58;
        case 0x761a68u: goto label_761a68;
        case 0x761a70u: goto label_761a70;
        case 0x761a78u: goto label_761a78;
        case 0x761a84u: goto label_761a84;
        case 0x761a90u: goto label_761a90;
        case 0x761ac0u: goto label_761ac0;
        case 0x761ad4u: goto label_761ad4;
        case 0x761aecu: goto label_761aec;
        case 0x761afcu: goto label_761afc;
        case 0x761b2cu: goto label_761b2c;
        case 0x761b4cu: goto label_761b4c;
        case 0x761b7cu: goto label_761b7c;
        case 0x761b88u: goto label_761b88;
        default: break;
    }

    ctx->pc = 0x761a00u;

    // 0x761a00: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x761a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x761a04: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x761a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x761a08: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x761a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x761a0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x761a0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761a10: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x761a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x761a14: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x761a14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761a18: 0xe7b600a0  swc1        $f22, 0xA0($sp)
    ctx->pc = 0x761a18u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x761a1c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x761a1cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761a20: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x761a20u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x761a24: 0x46007586  mov.s       $f22, $f14
    ctx->pc = 0x761a24u;
    ctx->f[22] = FPU_MOV_S(ctx->f[14]);
    // 0x761a28: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x761a28u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x761a2c: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x761a2cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x761a30: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x761a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x761a34: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x761a34u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x761a38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x761a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761a3c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x761a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x761a40: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x761a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x761a44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x761a44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761a48: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x761a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x761a4c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x761a4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x761a50: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x761A50u;
    SET_GPR_U32(ctx, 31, 0x761A58u);
    ctx->pc = 0x761A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x761A50u;
    // 0x761a54: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x761A50u, 0x761A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761A58u;
label_761a58:
    // 0x761a58: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x761a58u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x761a5c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x761a5cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x761a60: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x761A60u;
    SET_GPR_U32(ctx, 31, 0x761A68u);
    ctx->pc = 0x761A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x761A60u;
    // 0x761a64: 0xe7b60008  swc1        $f22, 0x8($sp) (Delay Slot)
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x761A60u, 0x761A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761A68u;
label_761a68:
    // 0x761a68: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x761A68u;
    SET_GPR_U32(ctx, 31, 0x761A70u);
    ctx->pc = 0x761A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x761A68u;
    // 0x761a6c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x761A68u, 0x761A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761A70u;
label_761a70:
    // 0x761a70: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x761A70u;
    SET_GPR_U32(ctx, 31, 0x761A78u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x761A70u, 0x761A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761A78u;
label_761a78:
    // 0x761a78: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x761a78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x761a7c: 0xc1f10dc  jal         func_7C4370
    ctx->pc = 0x761A7Cu;
    SET_GPR_U32(ctx, 31, 0x761A84u);
    ctx->pc = 0x761A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x761A7Cu;
    // 0x761a80: 0x2484b710  addiu       $a0, $a0, -0x48F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4370u, 0x761A7Cu, 0x761A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761A84u;
label_761a84:
    // 0x761a84: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x761a84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x761a88: 0xc1d864e  jal         func_761938
    ctx->pc = 0x761A88u;
    SET_GPR_U32(ctx, 31, 0x761A90u);
    ctx->pc = 0x761A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x761A88u;
    // 0x761a8c: 0x248488f0  addiu       $a0, $a0, -0x7710 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x761938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x761938u, 0x761A88u, 0x761A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761A90u;
label_761a90:
    // 0x761a90: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x761a90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x761a94: 0x2a02b  sltu        $s4, $zero, $v0
    ctx->pc = 0x761a94u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x761a98: 0x1680002a  bnez        $s4, . + 4 + (0x2A << 2)
    ctx->pc = 0x761A98u;
    {
        const bool branch_taken_0x761a98 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x761A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761A98u;
        // 0x761a9c: 0x8f835608  lw          $v1, 0x5608($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x761a98) {
            ctx->pc = 0x761B44u;
            goto label_761b44;
        }
    }
    ctx->pc = 0x761AA0u;
    // 0x761aa0: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x761aa0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x761aa4: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x761AA4u;
    {
        const bool branch_taken_0x761aa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x761AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761AA4u;
        // 0x761aa8: 0x8f87d1d0  lw          $a3, -0x2E30($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955472)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x761aa4) {
            ctx->pc = 0x761B1Cu;
            goto label_761b1c;
        }
    }
    ctx->pc = 0x761AACu;
    // 0x761aac: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x761AACu;
    {
        const bool branch_taken_0x761aac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x761AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761AACu;
        // 0x761ab0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x761aac) {
            ctx->pc = 0x761B30u;
            goto label_761b30;
        }
    }
    ctx->pc = 0x761AB4u;
    // 0x761ab4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x761ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x761ab8: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x761ab8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x761abc: 0x24528910  addiu       $s2, $v0, -0x76F0
    ctx->pc = 0x761abcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936848));
label_761ac0:
    // 0x761ac0: 0x8f87d1d0  lw          $a3, -0x2E30($gp)
    ctx->pc = 0x761ac0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955472)));
    // 0x761ac4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x761ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761ac8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x761ac8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761acc: 0xc1d8472  jal         func_7611C8
    ctx->pc = 0x761ACCu;
    SET_GPR_U32(ctx, 31, 0x761AD4u);
    ctx->pc = 0x761AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x761ACCu;
    // 0x761ad0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7611C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7611C8u, 0x761ACCu, 0x761AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761AD4u;
label_761ad4:
    // 0x761ad4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x761ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x761ad8: 0x8c632d70  lw          $v1, 0x2D70($v1)
    ctx->pc = 0x761ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912D70u));
    // 0x761adc: 0x14750005  bne         $v1, $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x761ADCu;
    {
        const bool branch_taken_0x761adc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x761AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761ADCu;
        // 0x761ae0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x761adc) {
            ctx->pc = 0x761AF4u;
            goto label_761af4;
        }
    }
    ctx->pc = 0x761AE4u;
    // 0x761ae4: 0xc1f11f4  jal         func_7C47D0
    ctx->pc = 0x761AE4u;
    SET_GPR_U32(ctx, 31, 0x761AECu);
    ctx->pc = 0x761AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x761AE4u;
    // 0x761ae8: 0x8f84d1cc  lw          $a0, -0x2E34($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955468)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x761AE4u, 0x761AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761AECu;
label_761aec:
    // 0x761aec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x761AECu;
    {
        const bool branch_taken_0x761aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x761AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761AECu;
        // 0x761af0: 0x8f825608  lw          $v0, 0x5608($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x761aec) {
            ctx->pc = 0x761B04u;
            goto label_761b04;
        }
    }
    ctx->pc = 0x761AF4u;
label_761af4:
    // 0x761af4: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x761AF4u;
    SET_GPR_U32(ctx, 31, 0x761AFCu);
    ctx->pc = 0x761AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x761AF4u;
    // 0x761af8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x761AF4u, 0x761AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761AFCu;
label_761afc:
    // 0x761afc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x761afcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x761b00: 0x8c422d78  lw          $v0, 0x2D78($v0)
    ctx->pc = 0x761b00u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912D78u));
label_761b04:
    // 0x761b04: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x761b04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x761b08: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x761b08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x761b0c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x761B0Cu;
    {
        const bool branch_taken_0x761b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x761B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761B0Cu;
        // 0x761b10: 0x2652000c  addiu       $s2, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x761b0c) {
            ctx->pc = 0x761AC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_761ac0;
        }
    }
    ctx->pc = 0x761B14u;
    // 0x761b14: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x761B14u;
    {
        const bool branch_taken_0x761b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x761B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761B14u;
        // 0x761b18: 0x8f82560c  lw          $v0, 0x560C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22028)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x761b14) {
            ctx->pc = 0x761B38u;
            goto label_761b38;
        }
    }
    ctx->pc = 0x761B1Cu;
label_761b1c:
    // 0x761b1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x761b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761b20: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x761b20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761b24: 0xc1d8472  jal         func_7611C8
    ctx->pc = 0x761B24u;
    SET_GPR_U32(ctx, 31, 0x761B2Cu);
    ctx->pc = 0x761B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x761B24u;
    // 0x761b28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7611C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7611C8u, 0x761B24u, 0x761B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761B2Cu;
label_761b2c:
    // 0x761b2c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x761b2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_761b30:
    // 0x761b30: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x761b30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x761b34: 0x8c422d7c  lw          $v0, 0x2D7C($v0)
    ctx->pc = 0x761b34u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912D7Cu));
label_761b38:
    // 0x761b38: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x761b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x761b3c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x761b3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x761b40: 0xac222d7c  sw          $v0, 0x2D7C($at)
    ctx->pc = 0x761b40u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912D7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D7Cu, _value); } while (0);
label_761b44:
    // 0x761b44: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x761B44u;
    SET_GPR_U32(ctx, 31, 0x761B4Cu);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x761B44u, 0x761B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761B4Cu;
label_761b4c:
    // 0x761b4c: 0x1680000c  bnez        $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x761B4Cu;
    {
        const bool branch_taken_0x761b4c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x761b4c) {
            ctx->pc = 0x761B80u;
            goto label_761b80;
        }
    }
    ctx->pc = 0x761B54u;
    // 0x761b54: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x761b54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x761b58: 0x0  nop
    ctx->pc = 0x761b58u;
    // NOP
    // 0x761b5c: 0x4600b032  c.eq.s      $f22, $f0
    ctx->pc = 0x761b5cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x761b60: 0x0  nop
    ctx->pc = 0x761b60u;
    // NOP
    // 0x761b64: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x761B64u;
    {
        const bool branch_taken_0x761b64 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x761B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761B64u;
        // 0x761b68: 0x8f87d1d4  lw          $a3, -0x2E2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x761b64) {
            ctx->pc = 0x761B80u;
            goto label_761b80;
        }
    }
    ctx->pc = 0x761B6Cu;
    // 0x761b6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x761b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761b70: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x761b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761b74: 0xc1d8472  jal         func_7611C8
    ctx->pc = 0x761B74u;
    SET_GPR_U32(ctx, 31, 0x761B7Cu);
    ctx->pc = 0x761B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x761B74u;
    // 0x761b78: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7611C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7611C8u, 0x761B74u, 0x761B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761B7Cu;
label_761b7c:
    // 0x761b7c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x761b7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_761b80:
    // 0x761b80: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x761B80u;
    SET_GPR_U32(ctx, 31, 0x761B88u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x761B80u, 0x761B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x761B88u;
label_761b88:
    // 0x761b88: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x761b88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761b8c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x761b8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x761b90: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x761b90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x761b94: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x761b94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x761b98: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x761b98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x761b9c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x761b9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x761ba0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x761ba0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x761ba4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x761ba4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x761ba8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x761ba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x761bac: 0xc7b600a0  lwc1        $f22, 0xA0($sp)
    ctx->pc = 0x761bacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x761bb0: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x761bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x761bb4: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x761bb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x761bb8: 0x3e00008  jr          $ra
    ctx->pc = 0x761BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x761BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761BB8u;
        // 0x761bbc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x761BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x761BC0u;
}
