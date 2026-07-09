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

// Function: sub_00560C00
// Address: 0x560c00 - 0x561038
void sub_00560C00_0x560c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00560C00_0x560c00");
#endif

    switch (ctx->pc) {
        case 0x560c28u: goto label_560c28;
        case 0x560c48u: goto label_560c48;
        case 0x560c50u: goto label_560c50;
        case 0x560c58u: goto label_560c58;
        case 0x560c60u: goto label_560c60;
        case 0x560c90u: goto label_560c90;
        case 0x560c9cu: goto label_560c9c;
        case 0x560cb4u: goto label_560cb4;
        case 0x560cbcu: goto label_560cbc;
        case 0x560cc8u: goto label_560cc8;
        case 0x560cd0u: goto label_560cd0;
        case 0x560cd8u: goto label_560cd8;
        case 0x560ce0u: goto label_560ce0;
        case 0x560ce8u: goto label_560ce8;
        case 0x560cf0u: goto label_560cf0;
        case 0x560cf8u: goto label_560cf8;
        case 0x560d00u: goto label_560d00;
        case 0x560d10u: goto label_560d10;
        case 0x560d18u: goto label_560d18;
        case 0x560d20u: goto label_560d20;
        case 0x560d30u: goto label_560d30;
        case 0x560d50u: goto label_560d50;
        case 0x560d6cu: goto label_560d6c;
        case 0x560d74u: goto label_560d74;
        case 0x560d7cu: goto label_560d7c;
        case 0x560d84u: goto label_560d84;
        case 0x560da8u: goto label_560da8;
        case 0x560db4u: goto label_560db4;
        case 0x560dbcu: goto label_560dbc;
        case 0x560dc4u: goto label_560dc4;
        case 0x560dccu: goto label_560dcc;
        case 0x560dd4u: goto label_560dd4;
        case 0x560ddcu: goto label_560ddc;
        case 0x560df4u: goto label_560df4;
        case 0x560e34u: goto label_560e34;
        case 0x560e44u: goto label_560e44;
        case 0x560e5cu: goto label_560e5c;
        case 0x560e94u: goto label_560e94;
        case 0x560eacu: goto label_560eac;
        case 0x560ebcu: goto label_560ebc;
        case 0x560ee8u: goto label_560ee8;
        case 0x560f10u: goto label_560f10;
        case 0x560f18u: goto label_560f18;
        case 0x560f30u: goto label_560f30;
        case 0x560f38u: goto label_560f38;
        case 0x560f40u: goto label_560f40;
        case 0x560f50u: goto label_560f50;
        case 0x560f58u: goto label_560f58;
        case 0x560f60u: goto label_560f60;
        case 0x560f68u: goto label_560f68;
        case 0x560f70u: goto label_560f70;
        case 0x560f84u: goto label_560f84;
        case 0x560f98u: goto label_560f98;
        case 0x560facu: goto label_560fac;
        case 0x560fc0u: goto label_560fc0;
        case 0x560fd0u: goto label_560fd0;
        case 0x560fe4u: goto label_560fe4;
        case 0x560ff8u: goto label_560ff8;
        case 0x561008u: goto label_561008;
        case 0x561010u: goto label_561010;
        case 0x561020u: goto label_561020;
        default: break;
    }

    ctx->pc = 0x560c00u;

    // 0x560c00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x560c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x560c04: 0x3c087073  lui         $t0, 0x7073
    ctx->pc = 0x560c04u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28787 << 16));
    // 0x560c08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x560c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x560c0c: 0x35087470  ori         $t0, $t0, 0x7470
    ctx->pc = 0x560c0cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)29808);
    // 0x560c10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x560c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x560c14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x560c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x560c18: 0x27859000  addiu       $a1, $gp, -0x7000
    ctx->pc = 0x560c18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938624));
    // 0x560c1c: 0x24060164  addiu       $a2, $zero, 0x164
    ctx->pc = 0x560c1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 356));
    // 0x560c20: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x560C20u;
    SET_GPR_U32(ctx, 31, 0x560C28u);
    ctx->pc = 0x560C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560C20u;
    // 0x560c24: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x560C20u, 0x560C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560C28u;
label_560c28:
    // 0x560c28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x560c28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x560c2c: 0x3c080056  lui         $t0, 0x56
    ctx->pc = 0x560c2cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)86 << 16));
    // 0x560c30: 0x2508fc88  addiu       $t0, $t0, -0x378
    ctx->pc = 0x560c30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966408));
    // 0x560c34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x560c34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x560c38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x560c38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x560c3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x560c3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x560c40: 0xc206874  jal         func_81A1D0
    ctx->pc = 0x560C40u;
    SET_GPR_U32(ctx, 31, 0x560C48u);
    ctx->pc = 0x560C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560C40u;
    // 0x560c44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1D0u, 0x560C40u, 0x560C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560C48u;
label_560c48:
    // 0x560c48: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x560C48u;
    SET_GPR_U32(ctx, 31, 0x560C50u);
    ctx->pc = 0x560C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560C48u;
    // 0x560c4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x560C48u, 0x560C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560C50u;
label_560c50:
    // 0x560c50: 0xc15cbca  jal         func_572F28
    ctx->pc = 0x560C50u;
    SET_GPR_U32(ctx, 31, 0x560C58u);
    ctx->pc = 0x560C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560C50u;
    // 0x560c54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x572F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x572F28u, 0x560C50u, 0x560C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560C58u;
label_560c58:
    // 0x560c58: 0xc206862  jal         func_81A188
    ctx->pc = 0x560C58u;
    SET_GPR_U32(ctx, 31, 0x560C60u);
    ctx->pc = 0x560C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560C58u;
    // 0x560c5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x560C58u, 0x560C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560C60u;
label_560c60:
    // 0x560c60: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x560c60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x560c64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x560c64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x560c68: 0x3e00008  jr          $ra
    ctx->pc = 0x560C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x560C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560C68u;
        // 0x560c6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x560C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x560C70u;
    // 0x560c70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x560c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x560c74: 0x24040200  addiu       $a0, $zero, 0x200
    ctx->pc = 0x560c74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x560c78: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x560c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x560c7c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x560c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x560c80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x560c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x560c84: 0x8f909000  lw          $s0, -0x7000($gp)
    ctx->pc = 0x560c84u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x560c88: 0xc175b06  jal         func_5D6C18
    ctx->pc = 0x560C88u;
    SET_GPR_U32(ctx, 31, 0x560C90u);
    ctx->pc = 0x560C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560C88u;
    // 0x560c8c: 0xa3805018  sb          $zero, 0x5018($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 20504), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C18u, 0x560C88u, 0x560C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560C90u;
label_560c90:
    // 0x560c90: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x560c90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x560c94: 0xc16e9fc  jal         func_5BA7F0
    ctx->pc = 0x560C94u;
    SET_GPR_U32(ctx, 31, 0x560C9Cu);
    ctx->pc = 0x560C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560C94u;
    // 0x560c98: 0xa2020161  sb          $v0, 0x161($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 353), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA7F0u, 0x560C94u, 0x560C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560C9Cu;
label_560c9c:
    // 0x560c9c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x560c9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x560ca0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x560ca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x560ca4: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x560ca4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x560ca8: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x560ca8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x560cac: 0xc175758  jal         func_5D5D60
    ctx->pc = 0x560CACu;
    SET_GPR_U32(ctx, 31, 0x560CB4u);
    ctx->pc = 0x560CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560CACu;
    // 0x560cb0: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D60u, 0x560CACu, 0x560CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560CB4u;
label_560cb4:
    // 0x560cb4: 0xc175758  jal         func_5D5D60
    ctx->pc = 0x560CB4u;
    SET_GPR_U32(ctx, 31, 0x560CBCu);
    ctx->pc = 0x560CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560CB4u;
    // 0x560cb8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D60u, 0x560CB4u, 0x560CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560CBCu;
label_560cbc:
    // 0x560cbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x560cbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x560cc0: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x560CC0u;
    SET_GPR_U32(ctx, 31, 0x560CC8u);
    ctx->pc = 0x560CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560CC0u;
    // 0x560cc4: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x560CC0u, 0x560CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560CC8u;
label_560cc8:
    // 0x560cc8: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x560CC8u;
    SET_GPR_U32(ctx, 31, 0x560CD0u);
    ctx->pc = 0x560CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560CC8u;
    // 0x560ccc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x560CC8u, 0x560CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560CD0u;
label_560cd0:
    // 0x560cd0: 0xc1bae74  jal         func_6EB9D0
    ctx->pc = 0x560CD0u;
    SET_GPR_U32(ctx, 31, 0x560CD8u);
    ctx->pc = 0x560CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560CD0u;
    // 0x560cd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB9D0u, 0x560CD0u, 0x560CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560CD8u;
label_560cd8:
    // 0x560cd8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x560CD8u;
    SET_GPR_U32(ctx, 31, 0x560CE0u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x560CD8u, 0x560CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560CE0u;
label_560ce0:
    // 0x560ce0: 0xc1481b6  jal         func_5206D8
    ctx->pc = 0x560CE0u;
    SET_GPR_U32(ctx, 31, 0x560CE8u);
    ctx->pc = 0x560CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560CE0u;
    // 0x560ce4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5206D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5206D8u, 0x560CE0u, 0x560CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560CE8u;
label_560ce8:
    // 0x560ce8: 0xc15c604  jal         func_571810
    ctx->pc = 0x560CE8u;
    SET_GPR_U32(ctx, 31, 0x560CF0u);
    ctx->pc = 0x571810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571810u, 0x560CE8u, 0x560CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560CF0u;
label_560cf0:
    // 0x560cf0: 0xc184cd0  jal         func_613340
    ctx->pc = 0x560CF0u;
    SET_GPR_U32(ctx, 31, 0x560CF8u);
    ctx->pc = 0x560CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560CF0u;
    // 0x560cf4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613340u, 0x560CF0u, 0x560CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560CF8u;
label_560cf8:
    // 0x560cf8: 0xc184d16  jal         func_613458
    ctx->pc = 0x560CF8u;
    SET_GPR_U32(ctx, 31, 0x560D00u);
    ctx->pc = 0x613458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613458u, 0x560CF8u, 0x560D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560D00u;
label_560d00:
    // 0x560d00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x560D00u;
    {
        const bool branch_taken_0x560d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x560d00) {
            ctx->pc = 0x560D10u;
            goto label_560d10;
        }
    }
    ctx->pc = 0x560D08u;
    // 0x560d08: 0xc184d42  jal         func_613508
    ctx->pc = 0x560D08u;
    SET_GPR_U32(ctx, 31, 0x560D10u);
    ctx->pc = 0x613508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613508u, 0x560D08u, 0x560D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560D10u;
label_560d10:
    // 0x560d10: 0xc15cbca  jal         func_572F28
    ctx->pc = 0x560D10u;
    SET_GPR_U32(ctx, 31, 0x560D18u);
    ctx->pc = 0x560D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560D10u;
    // 0x560d14: 0x8f849000  lw          $a0, -0x7000($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x572F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x572F28u, 0x560D10u, 0x560D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560D18u;
label_560d18:
    // 0x560d18: 0xc157f30  jal         func_55FCC0
    ctx->pc = 0x560D18u;
    SET_GPR_U32(ctx, 31, 0x560D20u);
    ctx->pc = 0x55FCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55FCC0u, 0x560D18u, 0x560D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560D20u;
label_560d20:
    // 0x560d20: 0x8f849000  lw          $a0, -0x7000($gp)
    ctx->pc = 0x560d20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x560d24: 0x24850124  addiu       $a1, $a0, 0x124
    ctx->pc = 0x560d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 292));
    // 0x560d28: 0xc16fb92  jal         func_5BEE48
    ctx->pc = 0x560D28u;
    SET_GPR_U32(ctx, 31, 0x560D30u);
    ctx->pc = 0x560D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560D28u;
    // 0x560d2c: 0x24840104  addiu       $a0, $a0, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BEE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BEE48u, 0x560D28u, 0x560D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560D30u;
label_560d30:
    // 0x560d30: 0x8f829000  lw          $v0, -0x7000($gp)
    ctx->pc = 0x560d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x560d34: 0xa040015d  sb          $zero, 0x15D($v0)
    ctx->pc = 0x560d34u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 349), (uint8_t)GPR_U32(ctx, 0));
    // 0x560d38: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x560d38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x560d3c: 0x8c63e060  lw          $v1, -0x1FA0($v1)
    ctx->pc = 0x560d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90E060u));
    // 0x560d40: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x560D40u;
    {
        const bool branch_taken_0x560d40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x560D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560D40u;
        // 0x560d44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560d40) {
            ctx->pc = 0x560D58u;
            goto label_560d58;
        }
    }
    ctx->pc = 0x560D48u;
    // 0x560d48: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x560D48u;
    SET_GPR_U32(ctx, 31, 0x560D50u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x560D48u, 0x560D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560D50u;
label_560d50:
    // 0x560d50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x560D50u;
    {
        const bool branch_taken_0x560d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x560D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560D50u;
        // 0x560d54: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x560d50) {
            ctx->pc = 0x560D5Cu;
            goto label_560d5c;
        }
    }
    ctx->pc = 0x560D58u;
label_560d58:
    // 0x560d58: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x560d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_560d5c:
    // 0x560d5c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x560D5Cu;
    {
        const bool branch_taken_0x560d5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x560D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560D5Cu;
        // 0x560d60: 0x8f849000  lw          $a0, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560d5c) {
            ctx->pc = 0x560D6Cu;
            goto label_560d6c;
        }
    }
    ctx->pc = 0x560D64u;
    // 0x560d64: 0xc103938  jal         func_40E4E0
    ctx->pc = 0x560D64u;
    SET_GPR_U32(ctx, 31, 0x560D6Cu);
    ctx->pc = 0x560D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560D64u;
    // 0x560d68: 0x24840104  addiu       $a0, $a0, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4E0u, 0x560D64u, 0x560D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560D6Cu;
label_560d6c:
    // 0x560d6c: 0xc154d88  jal         func_553620
    ctx->pc = 0x560D6Cu;
    SET_GPR_U32(ctx, 31, 0x560D74u);
    ctx->pc = 0x553620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553620u, 0x560D6Cu, 0x560D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560D74u;
label_560d74:
    // 0x560d74: 0xc15cbd2  jal         func_572F48
    ctx->pc = 0x560D74u;
    SET_GPR_U32(ctx, 31, 0x560D7Cu);
    ctx->pc = 0x560D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560D74u;
    // 0x560d78: 0x8f849000  lw          $a0, -0x7000($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x572F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x572F48u, 0x560D74u, 0x560D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560D7Cu;
label_560d7c:
    // 0x560d7c: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x560D7Cu;
    SET_GPR_U32(ctx, 31, 0x560D84u);
    ctx->pc = 0x560D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560D7Cu;
    // 0x560d80: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x560D7Cu, 0x560D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560D84u;
label_560d84:
    // 0x560d84: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x560D84u;
    {
        const bool branch_taken_0x560d84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x560D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560D84u;
        // 0x560d88: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560d84) {
            ctx->pc = 0x560D94u;
            goto label_560d94;
        }
    }
    ctx->pc = 0x560D8Cu;
    // 0x560d8c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x560D8Cu;
    {
        const bool branch_taken_0x560d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x560d8c) {
            ctx->pc = 0x560D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x560D8Cu;
            // 0x560d90: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x560DACu;
            goto label_560dac;
        }
    }
    ctx->pc = 0x560D94u;
label_560d94:
    // 0x560d94: 0x8f829000  lw          $v0, -0x7000($gp)
    ctx->pc = 0x560d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x560d98: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x560d98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x560d9c: 0x24840498  addiu       $a0, $a0, 0x498
    ctx->pc = 0x560d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1176));
    // 0x560da0: 0xc1547f8  jal         func_551FE0
    ctx->pc = 0x560DA0u;
    SET_GPR_U32(ctx, 31, 0x560DA8u);
    ctx->pc = 0x560DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560DA0u;
    // 0x560da4: 0xa0400160  sb          $zero, 0x160($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 352), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551FE0u, 0x560DA0u, 0x560DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560DA8u;
label_560da8:
    // 0x560da8: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x560da8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_560dac:
    // 0x560dac: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x560DACu;
    SET_GPR_U32(ctx, 31, 0x560DB4u);
    ctx->pc = 0x560DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560DACu;
    // 0x560db0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x560DACu, 0x560DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560DB4u;
label_560db4:
    // 0x560db4: 0xc154890  jal         func_552240
    ctx->pc = 0x560DB4u;
    SET_GPR_U32(ctx, 31, 0x560DBCu);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x560DB4u, 0x560DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560DBCu;
label_560dbc:
    // 0x560dbc: 0xc154994  jal         func_552650
    ctx->pc = 0x560DBCu;
    SET_GPR_U32(ctx, 31, 0x560DC4u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x560DBCu, 0x560DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560DC4u;
label_560dc4:
    // 0x560dc4: 0xc154a0a  jal         func_552828
    ctx->pc = 0x560DC4u;
    SET_GPR_U32(ctx, 31, 0x560DCCu);
    ctx->pc = 0x552828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552828u, 0x560DC4u, 0x560DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560DCCu;
label_560dcc:
    // 0x560dcc: 0xc167294  jal         func_59CA50
    ctx->pc = 0x560DCCu;
    SET_GPR_U32(ctx, 31, 0x560DD4u);
    ctx->pc = 0x59CA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA50u, 0x560DCCu, 0x560DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560DD4u;
label_560dd4:
    // 0x560dd4: 0xc11e688  jal         func_479A20
    ctx->pc = 0x560DD4u;
    SET_GPR_U32(ctx, 31, 0x560DDCu);
    ctx->pc = 0x560DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560DD4u;
    // 0x560dd8: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479A20u, 0x560DD4u, 0x560DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560DDCu;
label_560ddc:
    // 0x560ddc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x560DDCu;
    {
        const bool branch_taken_0x560ddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x560DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560DDCu;
        // 0x560de0: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560ddc) {
            ctx->pc = 0x560DF4u;
            goto label_560df4;
        }
    }
    ctx->pc = 0x560DE4u;
    // 0x560de4: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x560de4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x560de8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x560de8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x560dec: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x560DECu;
    SET_GPR_U32(ctx, 31, 0x560DF4u);
    ctx->pc = 0x560DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560DECu;
    // 0x560df0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x560DECu, 0x560DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560DF4u;
label_560df4:
    // 0x560df4: 0x8f839000  lw          $v1, -0x7000($gp)
    ctx->pc = 0x560df4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x560df8: 0x24040168  addiu       $a0, $zero, 0x168
    ctx->pc = 0x560df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    // 0x560dfc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x560dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x560e00: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x560e00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x560e04: 0xa060015c  sb          $zero, 0x15C($v1)
    ctx->pc = 0x560e04u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 348), (uint8_t)GPR_U32(ctx, 0));
    // 0x560e08: 0xac600154  sw          $zero, 0x154($v1)
    ctx->pc = 0x560e08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 340), GPR_U32(ctx, 0));
    // 0x560e0c: 0x8f829000  lw          $v0, -0x7000($gp)
    ctx->pc = 0x560e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x560e10: 0xac600158  sw          $zero, 0x158($v1)
    ctx->pc = 0x560e10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 344), GPR_U32(ctx, 0));
    // 0x560e14: 0xa040015e  sb          $zero, 0x15E($v0)
    ctx->pc = 0x560e14u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 350), (uint8_t)GPR_U32(ctx, 0));
    // 0x560e18: 0xac440148  sw          $a0, 0x148($v0)
    ctx->pc = 0x560e18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 328), GPR_U32(ctx, 4));
    // 0x560e1c: 0x8f839000  lw          $v1, -0x7000($gp)
    ctx->pc = 0x560e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x560e20: 0xac45014c  sw          $a1, 0x14C($v0)
    ctx->pc = 0x560e20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 332), GPR_U32(ctx, 5));
    // 0x560e24: 0xac400144  sw          $zero, 0x144($v0)
    ctx->pc = 0x560e24u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 324), GPR_U32(ctx, 0));
    // 0x560e28: 0xa060015f  sb          $zero, 0x15F($v1)
    ctx->pc = 0x560e28u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 351), (uint8_t)GPR_U32(ctx, 0));
    // 0x560e2c: 0xc19f118  jal         func_67C460
    ctx->pc = 0x560E2Cu;
    SET_GPR_U32(ctx, 31, 0x560E34u);
    ctx->pc = 0x560E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560E2Cu;
    // 0x560e30: 0x8f909000  lw          $s0, -0x7000($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67C460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C460u, 0x560E2Cu, 0x560E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560E34u;
label_560e34:
    // 0x560e34: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x560E34u;
    {
        const bool branch_taken_0x560e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x560e34) {
            ctx->pc = 0x560E38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x560E34u;
            // 0x560e38: 0xa2110162  sb          $s1, 0x162($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 354), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x560E50u;
            goto label_560e50;
        }
    }
    ctx->pc = 0x560E3Cu;
    // 0x560e3c: 0xc19f132  jal         func_67C4C8
    ctx->pc = 0x560E3Cu;
    SET_GPR_U32(ctx, 31, 0x560E44u);
    ctx->pc = 0x67C4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C4C8u, 0x560E3Cu, 0x560E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560E44u;
label_560e44:
    // 0x560e44: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x560e44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x560e48: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x560e48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x560e4c: 0xa2110162  sb          $s1, 0x162($s0)
    ctx->pc = 0x560e4cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 354), (uint8_t)GPR_U32(ctx, 17));
label_560e50:
    // 0x560e50: 0x8f829000  lw          $v0, -0x7000($gp)
    ctx->pc = 0x560e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x560e54: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x560E54u;
    SET_GPR_U32(ctx, 31, 0x560E5Cu);
    ctx->pc = 0x560E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560E54u;
    // 0x560e58: 0xa0400163  sb          $zero, 0x163($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 355), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x560E54u, 0x560E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560E5Cu;
label_560e5c:
    // 0x560e5c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x560E5Cu;
    {
        const bool branch_taken_0x560e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x560E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560E5Cu;
        // 0x560e60: 0x8f839000  lw          $v1, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560e5c) {
            ctx->pc = 0x560E6Cu;
            goto label_560e6c;
        }
    }
    ctx->pc = 0x560E64u;
    // 0x560e64: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x560E64u;
    {
        const bool branch_taken_0x560e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x560E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560E64u;
        // 0x560e68: 0x24020078  addiu       $v0, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560e64) {
            ctx->pc = 0x560ECCu;
            goto label_560ecc;
        }
    }
    ctx->pc = 0x560E6Cu;
label_560e6c:
    // 0x560e6c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x560e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x560e70: 0x8c4275f0  lw          $v0, 0x75F0($v0)
    ctx->pc = 0x560e70u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9075F0u));
    // 0x560e74: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x560E74u;
    {
        const bool branch_taken_0x560e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x560e74) {
            ctx->pc = 0x560E78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x560E74u;
            // 0x560e78: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x560ED8u;
            goto label_560ed8;
        }
    }
    ctx->pc = 0x560E7Cu;
    // 0x560e7c: 0x90430024  lbu         $v1, 0x24($v0)
    ctx->pc = 0x560e7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x560e80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x560e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x560e84: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x560E84u;
    {
        const bool branch_taken_0x560e84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x560E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560E84u;
        // 0x560e88: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560e84) {
            ctx->pc = 0x560ED8u;
            goto label_560ed8;
        }
    }
    ctx->pc = 0x560E8Cu;
    // 0x560e8c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x560E8Cu;
    SET_GPR_U32(ctx, 31, 0x560E94u);
    ctx->pc = 0x560E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560E8Cu;
    // 0x560e90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x560E8Cu, 0x560E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560E94u;
label_560e94:
    // 0x560e94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x560e94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x560e98: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x560e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x560e9c: 0x1602000e  bne         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x560E9Cu;
    {
        const bool branch_taken_0x560e9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x560EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560E9Cu;
        // 0x560ea0: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560e9c) {
            ctx->pc = 0x560ED8u;
            goto label_560ed8;
        }
    }
    ctx->pc = 0x560EA4u;
    // 0x560ea4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x560EA4u;
    SET_GPR_U32(ctx, 31, 0x560EACu);
    ctx->pc = 0x560EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560EA4u;
    // 0x560ea8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x560EA4u, 0x560EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560EACu;
label_560eac:
    // 0x560eac: 0x1450000a  bne         $v0, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x560EACu;
    {
        const bool branch_taken_0x560eac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x560EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560EACu;
        // 0x560eb0: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560eac) {
            ctx->pc = 0x560ED8u;
            goto label_560ed8;
        }
    }
    ctx->pc = 0x560EB4u;
    // 0x560eb4: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x560EB4u;
    SET_GPR_U32(ctx, 31, 0x560EBCu);
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x560EB4u, 0x560EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560EBCu;
label_560ebc:
    // 0x560ebc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x560EBCu;
    {
        const bool branch_taken_0x560ebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x560EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560EBCu;
        // 0x560ec0: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560ebc) {
            ctx->pc = 0x560ED8u;
            goto label_560ed8;
        }
    }
    ctx->pc = 0x560EC4u;
    // 0x560ec4: 0x8f839000  lw          $v1, -0x7000($gp)
    ctx->pc = 0x560ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x560ec8: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x560ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_560ecc:
    // 0x560ecc: 0xac620148  sw          $v0, 0x148($v1)
    ctx->pc = 0x560eccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 328), GPR_U32(ctx, 2));
    // 0x560ed0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x560ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x560ed4: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x560ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
label_560ed8:
    // 0x560ed8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x560ED8u;
    {
        const bool branch_taken_0x560ed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x560EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560ED8u;
        // 0x560edc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560ed8) {
            ctx->pc = 0x560EF0u;
            goto label_560ef0;
        }
    }
    ctx->pc = 0x560EE0u;
    // 0x560ee0: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x560EE0u;
    SET_GPR_U32(ctx, 31, 0x560EE8u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x560EE0u, 0x560EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560EE8u;
label_560ee8:
    // 0x560ee8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x560EE8u;
    {
        const bool branch_taken_0x560ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x560EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560EE8u;
        // 0x560eec: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x560ee8) {
            ctx->pc = 0x560EF4u;
            goto label_560ef4;
        }
    }
    ctx->pc = 0x560EF0u;
label_560ef0:
    // 0x560ef0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x560ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_560ef4:
    // 0x560ef4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x560EF4u;
    {
        const bool branch_taken_0x560ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x560EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x560EF4u;
        // 0x560ef8: 0x8f839000  lw          $v1, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x560ef4) {
            ctx->pc = 0x560F04u;
            goto label_560f04;
        }
    }
    ctx->pc = 0x560EFCu;
    // 0x560efc: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x560efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x560f00: 0xac620148  sw          $v0, 0x148($v1)
    ctx->pc = 0x560f00u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 328), GPR_U32(ctx, 2));
label_560f04:
    // 0x560f04: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x560f04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x560f08: 0xc186cf6  jal         func_61B3D8
    ctx->pc = 0x560F08u;
    SET_GPR_U32(ctx, 31, 0x560F10u);
    ctx->pc = 0x560F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560F08u;
    // 0x560f0c: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B3D8u, 0x560F08u, 0x560F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560F10u;
label_560f10:
    // 0x560f10: 0xc157fca  jal         func_55FF28
    ctx->pc = 0x560F10u;
    SET_GPR_U32(ctx, 31, 0x560F18u);
    ctx->pc = 0x55FF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55FF28u, 0x560F10u, 0x560F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560F18u;
label_560f18:
    // 0x560f18: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x560f18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x560f1c: 0x9042e134  lbu         $v0, -0x1ECC($v0)
    ctx->pc = 0x560f1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90E134u));
    // 0x560f20: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x560F20u;
    {
        const bool branch_taken_0x560f20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x560f20) {
            ctx->pc = 0x560F30u;
            goto label_560f30;
        }
    }
    ctx->pc = 0x560F28u;
    // 0x560f28: 0xc1055dc  jal         func_415770
    ctx->pc = 0x560F28u;
    SET_GPR_U32(ctx, 31, 0x560F30u);
    ctx->pc = 0x415770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415770u, 0x560F28u, 0x560F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560F30u;
label_560f30:
    // 0x560f30: 0xc17853a  jal         func_5E14E8
    ctx->pc = 0x560F30u;
    SET_GPR_U32(ctx, 31, 0x560F38u);
    ctx->pc = 0x560F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560F30u;
    // 0x560f34: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E14E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E14E8u, 0x560F30u, 0x560F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560F38u;
label_560f38:
    // 0x560f38: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x560F38u;
    SET_GPR_U32(ctx, 31, 0x560F40u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x560F38u, 0x560F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560F40u;
label_560f40:
    // 0x560f40: 0x14500003  bne         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x560F40u;
    {
        const bool branch_taken_0x560f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x560f40) {
            ctx->pc = 0x560F50u;
            goto label_560f50;
        }
    }
    ctx->pc = 0x560F48u;
    // 0x560f48: 0xc1c6196  jal         func_718658
    ctx->pc = 0x560F48u;
    SET_GPR_U32(ctx, 31, 0x560F50u);
    ctx->pc = 0x560F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560F48u;
    // 0x560f4c: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x718658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718658u, 0x560F48u, 0x560F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560F50u;
label_560f50:
    // 0x560f50: 0xc17081a  jal         func_5C2068
    ctx->pc = 0x560F50u;
    SET_GPR_U32(ctx, 31, 0x560F58u);
    ctx->pc = 0x5C2068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C2068u, 0x560F50u, 0x560F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560F58u;
label_560f58:
    // 0x560f58: 0xc17076e  jal         func_5C1DB8
    ctx->pc = 0x560F58u;
    SET_GPR_U32(ctx, 31, 0x560F60u);
    ctx->pc = 0x5C1DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C1DB8u, 0x560F58u, 0x560F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560F60u;
label_560f60:
    // 0x560f60: 0xc1a0c92  jal         func_683248
    ctx->pc = 0x560F60u;
    SET_GPR_U32(ctx, 31, 0x560F68u);
    ctx->pc = 0x560F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x560F60u;
    // 0x560f64: 0x8f84a688  lw          $a0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683248u, 0x560F60u, 0x560F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560F68u;
label_560f68:
    // 0x560f68: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x560F68u;
    SET_GPR_U32(ctx, 31, 0x560F70u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x560F68u, 0x560F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560F70u;
label_560f70:
    // 0x560f70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x560f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x560f74: 0x1043001e  beq         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x560F74u;
    {
        const bool branch_taken_0x560f74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x560f74) {
            ctx->pc = 0x560FF0u;
            goto label_560ff0;
        }
    }
    ctx->pc = 0x560F7Cu;
    // 0x560f7c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x560F7Cu;
    SET_GPR_U32(ctx, 31, 0x560F84u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x560F7Cu, 0x560F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560F84u;
label_560f84:
    // 0x560f84: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x560f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x560f88: 0x10430019  beq         $v0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x560F88u;
    {
        const bool branch_taken_0x560f88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x560f88) {
            ctx->pc = 0x560FF0u;
            goto label_560ff0;
        }
    }
    ctx->pc = 0x560F90u;
    // 0x560f90: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x560F90u;
    SET_GPR_U32(ctx, 31, 0x560F98u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x560F90u, 0x560F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560F98u;
label_560f98:
    // 0x560f98: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x560f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x560f9c: 0x10430014  beq         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x560F9Cu;
    {
        const bool branch_taken_0x560f9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x560f9c) {
            ctx->pc = 0x560FF0u;
            goto label_560ff0;
        }
    }
    ctx->pc = 0x560FA4u;
    // 0x560fa4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x560FA4u;
    SET_GPR_U32(ctx, 31, 0x560FACu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x560FA4u, 0x560FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560FACu;
label_560fac:
    // 0x560fac: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x560facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x560fb0: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x560FB0u;
    {
        const bool branch_taken_0x560fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x560fb0) {
            ctx->pc = 0x560FF0u;
            goto label_560ff0;
        }
    }
    ctx->pc = 0x560FB8u;
    // 0x560fb8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x560FB8u;
    SET_GPR_U32(ctx, 31, 0x560FC0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x560FB8u, 0x560FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560FC0u;
label_560fc0:
    // 0x560fc0: 0x1050000b  beq         $v0, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x560FC0u;
    {
        const bool branch_taken_0x560fc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x560fc0) {
            ctx->pc = 0x560FF0u;
            goto label_560ff0;
        }
    }
    ctx->pc = 0x560FC8u;
    // 0x560fc8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x560FC8u;
    SET_GPR_U32(ctx, 31, 0x560FD0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x560FC8u, 0x560FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560FD0u;
label_560fd0:
    // 0x560fd0: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x560fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x560fd4: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x560FD4u;
    {
        const bool branch_taken_0x560fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x560fd4) {
            ctx->pc = 0x560FF0u;
            goto label_560ff0;
        }
    }
    ctx->pc = 0x560FDCu;
    // 0x560fdc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x560FDCu;
    SET_GPR_U32(ctx, 31, 0x560FE4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x560FDCu, 0x560FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560FE4u;
label_560fe4:
    // 0x560fe4: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x560fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x560fe8: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x560FE8u;
    {
        const bool branch_taken_0x560fe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x560fe8) {
            ctx->pc = 0x561008u;
            goto label_561008;
        }
    }
    ctx->pc = 0x560FF0u;
label_560ff0:
    // 0x560ff0: 0xc1553aa  jal         func_554EA8
    ctx->pc = 0x560FF0u;
    SET_GPR_U32(ctx, 31, 0x560FF8u);
    ctx->pc = 0x554EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554EA8u, 0x560FF0u, 0x560FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x560FF8u;
label_560ff8:
    // 0x560ff8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x560FF8u;
    {
        const bool branch_taken_0x560ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x560ff8) {
            ctx->pc = 0x561008u;
            goto label_561008;
        }
    }
    ctx->pc = 0x561000u;
    // 0x561000: 0xc155372  jal         func_554DC8
    ctx->pc = 0x561000u;
    SET_GPR_U32(ctx, 31, 0x561008u);
    ctx->pc = 0x554DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554DC8u, 0x561000u, 0x561008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561008u;
label_561008:
    // 0x561008: 0xc1a3d9c  jal         func_68F670
    ctx->pc = 0x561008u;
    SET_GPR_U32(ctx, 31, 0x561010u);
    ctx->pc = 0x68F670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68F670u, 0x561008u, 0x561010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561010u;
label_561010:
    // 0x561010: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x561010u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x561014: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x561014u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x561018: 0xc1c0f30  jal         func_703CC0
    ctx->pc = 0x561018u;
    SET_GPR_U32(ctx, 31, 0x561020u);
    ctx->pc = 0x703CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703CC0u, 0x561018u, 0x561020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561020u;
label_561020:
    // 0x561020: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x561020u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x561024: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x561024u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x561028: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x561028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56102c: 0x3e00008  jr          $ra
    ctx->pc = 0x56102Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x561030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56102Cu;
        // 0x561030: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56102Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x561034u;
    // 0x561034: 0x0  nop
    ctx->pc = 0x561034u;
    // NOP
}
