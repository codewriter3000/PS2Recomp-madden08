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

// Function: FUN_00494b78
// Address: 0x494b78 - 0x494cf8
void FUN_00494b78_0x494b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00494b78_0x494b78");
#endif

    switch (ctx->pc) {
        case 0x494ba4u: goto label_494ba4;
        case 0x494bb4u: goto label_494bb4;
        case 0x494bc0u: goto label_494bc0;
        case 0x494bccu: goto label_494bcc;
        case 0x494be4u: goto label_494be4;
        case 0x494bf4u: goto label_494bf4;
        case 0x494c08u: goto label_494c08;
        case 0x494c14u: goto label_494c14;
        case 0x494c24u: goto label_494c24;
        case 0x494c30u: goto label_494c30;
        case 0x494c44u: goto label_494c44;
        case 0x494c50u: goto label_494c50;
        case 0x494c60u: goto label_494c60;
        case 0x494c70u: goto label_494c70;
        case 0x494c78u: goto label_494c78;
        case 0x494c88u: goto label_494c88;
        case 0x494c90u: goto label_494c90;
        case 0x494ca4u: goto label_494ca4;
        case 0x494cacu: goto label_494cac;
        case 0x494cbcu: goto label_494cbc;
        case 0x494cc8u: goto label_494cc8;
        case 0x494cd4u: goto label_494cd4;
        default: break;
    }

    ctx->pc = 0x494b78u;

    // 0x494b78: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x494b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x494b7c: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x494b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x494b80: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x494b80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494b84: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x494b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x494b88: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x494b88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x494b8c: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x494b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x494b90: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x494b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x494b94: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x494b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x494b98: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x494b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x494b9c: 0xc1f1f2c  jal         func_7C7CB0
    ctx->pc = 0x494B9Cu;
    SET_GPR_U32(ctx, 31, 0x494BA4u);
    ctx->pc = 0x494BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494B9Cu;
    // 0x494ba0: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7CB0u, 0x494B9Cu, 0x494BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494BA4u;
label_494ba4:
    // 0x494ba4: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x494ba4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x494ba8: 0x26108548  addiu       $s0, $s0, -0x7AB8
    ctx->pc = 0x494ba8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935880));
    // 0x494bac: 0xc1c2760  jal         func_709D80
    ctx->pc = 0x494BACu;
    SET_GPR_U32(ctx, 31, 0x494BB4u);
    ctx->pc = 0x494BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494BACu;
    // 0x494bb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D80u, 0x494BACu, 0x494BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494BB4u;
label_494bb4:
    // 0x494bb4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x494bb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494bb8: 0xc1c275c  jal         func_709D70
    ctx->pc = 0x494BB8u;
    SET_GPR_U32(ctx, 31, 0x494BC0u);
    ctx->pc = 0x494BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494BB8u;
    // 0x494bbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D70u, 0x494BB8u, 0x494BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494BC0u;
label_494bc0:
    // 0x494bc0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x494bc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494bc4: 0xc1c2758  jal         func_709D60
    ctx->pc = 0x494BC4u;
    SET_GPR_U32(ctx, 31, 0x494BCCu);
    ctx->pc = 0x494BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494BC4u;
    // 0x494bc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D60u, 0x494BC4u, 0x494BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494BCCu;
label_494bcc:
    // 0x494bcc: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x494bccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x494bd0: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x494bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x494bd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x494bd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494bd8: 0x24a5de18  addiu       $a1, $a1, -0x21E8
    ctx->pc = 0x494bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958616));
    // 0x494bdc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x494BDCu;
    SET_GPR_U32(ctx, 31, 0x494BE4u);
    ctx->pc = 0x494BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494BDCu;
    // 0x494be0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x494BDCu, 0x494BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494BE4u;
label_494be4:
    // 0x494be4: 0x8fa500f0  lw          $a1, 0xF0($sp)
    ctx->pc = 0x494be4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x494be8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x494be8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494bec: 0xc12539c  jal         func_494E70
    ctx->pc = 0x494BECu;
    SET_GPR_U32(ctx, 31, 0x494BF4u);
    ctx->pc = 0x494BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494BECu;
    // 0x494bf0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x494E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x494E70u, 0x494BECu, 0x494BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494BF4u;
label_494bf4:
    // 0x494bf4: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x494bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x494bf8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x494bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494bfc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x494bfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494c00: 0xc164886  jal         func_592218
    ctx->pc = 0x494C00u;
    SET_GPR_U32(ctx, 31, 0x494C08u);
    ctx->pc = 0x494C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494C00u;
    // 0x494c04: 0xaf824f6c  sw          $v0, 0x4F6C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20332), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592218u, 0x494C00u, 0x494C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494C08u;
label_494c08:
    // 0x494c08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x494c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494c0c: 0xc1636c6  jal         func_58DB18
    ctx->pc = 0x494C0Cu;
    SET_GPR_U32(ctx, 31, 0x494C14u);
    ctx->pc = 0x494C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494C0Cu;
    // 0x494c10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DB18u, 0x494C0Cu, 0x494C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494C14u;
label_494c14:
    // 0x494c14: 0x24060084  addiu       $a2, $zero, 0x84
    ctx->pc = 0x494c14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x494c18: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x494c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494c1c: 0xc11f436  jal         func_47D0D8
    ctx->pc = 0x494C1Cu;
    SET_GPR_U32(ctx, 31, 0x494C24u);
    ctx->pc = 0x494C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494C1Cu;
    // 0x494c20: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D0D8u, 0x494C1Cu, 0x494C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494C24u;
label_494c24:
    // 0x494c24: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x494c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494c28: 0xc164f40  jal         func_593D00
    ctx->pc = 0x494C28u;
    SET_GPR_U32(ctx, 31, 0x494C30u);
    ctx->pc = 0x494C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494C28u;
    // 0x494c2c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x593D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593D00u, 0x494C28u, 0x494C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494C30u;
label_494c30:
    // 0x494c30: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x494c30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x494c34: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x494c34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494c38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x494c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494c3c: 0xc166c02  jal         func_59B008
    ctx->pc = 0x494C3Cu;
    SET_GPR_U32(ctx, 31, 0x494C44u);
    ctx->pc = 0x494C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494C3Cu;
    // 0x494c40: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B008u, 0x494C3Cu, 0x494C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494C44u;
label_494c44:
    // 0x494c44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x494c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494c48: 0xc16676e  jal         func_599DB8
    ctx->pc = 0x494C48u;
    SET_GPR_U32(ctx, 31, 0x494C50u);
    ctx->pc = 0x494C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494C48u;
    // 0x494c4c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x599DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x599DB8u, 0x494C48u, 0x494C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494C50u;
label_494c50:
    // 0x494c50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x494c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494c54: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x494c54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494c58: 0xc154822  jal         func_552088
    ctx->pc = 0x494C58u;
    SET_GPR_U32(ctx, 31, 0x494C60u);
    ctx->pc = 0x494C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494C58u;
    // 0x494c5c: 0x24060088  addiu       $a2, $zero, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552088u, 0x494C58u, 0x494C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494C60u;
label_494c60:
    // 0x494c60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x494c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494c64: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x494c64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494c68: 0xc1546ba  jal         func_551AE8
    ctx->pc = 0x494C68u;
    SET_GPR_U32(ctx, 31, 0x494C70u);
    ctx->pc = 0x494C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494C68u;
    // 0x494c6c: 0x2406008a  addiu       $a2, $zero, 0x8A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551AE8u, 0x494C68u, 0x494C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494C70u;
label_494c70:
    // 0x494c70: 0xc1233a2  jal         func_48CE88
    ctx->pc = 0x494C70u;
    SET_GPR_U32(ctx, 31, 0x494C78u);
    ctx->pc = 0x48CE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48CE88u, 0x494C70u, 0x494C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494C78u;
label_494c78:
    // 0x494c78: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x494c78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494c7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x494c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494c80: 0xc166fc8  jal         func_59BF20
    ctx->pc = 0x494C80u;
    SET_GPR_U32(ctx, 31, 0x494C88u);
    ctx->pc = 0x494C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494C80u;
    // 0x494c84: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59BF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59BF20u, 0x494C80u, 0x494C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494C88u;
label_494c88:
    // 0x494c88: 0xc14d2b4  jal         func_534AD0
    ctx->pc = 0x494C88u;
    SET_GPR_U32(ctx, 31, 0x494C90u);
    ctx->pc = 0x534AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534AD0u, 0x494C88u, 0x494C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494C90u;
label_494c90:
    // 0x494c90: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x494c90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494c94: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x494c94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494c98: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x494c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494c9c: 0xc1ded2a  jal         func_77B4A8
    ctx->pc = 0x494C9Cu;
    SET_GPR_U32(ctx, 31, 0x494CA4u);
    ctx->pc = 0x494CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494C9Cu;
    // 0x494ca0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77B4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77B4A8u, 0x494C9Cu, 0x494CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494CA4u;
label_494ca4:
    // 0x494ca4: 0xc1630b0  jal         func_58C2C0
    ctx->pc = 0x494CA4u;
    SET_GPR_U32(ctx, 31, 0x494CACu);
    ctx->pc = 0x494CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494CA4u;
    // 0x494ca8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C2C0u, 0x494CA4u, 0x494CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494CACu;
label_494cac:
    // 0x494cac: 0x93a600e8  lbu         $a2, 0xE8($sp)
    ctx->pc = 0x494cacu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x494cb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x494cb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494cb4: 0xc166006  jal         func_598018
    ctx->pc = 0x494CB4u;
    SET_GPR_U32(ctx, 31, 0x494CBCu);
    ctx->pc = 0x494CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494CB4u;
    // 0x494cb8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x598018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x598018u, 0x494CB4u, 0x494CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494CBCu;
label_494cbc:
    // 0x494cbc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x494cbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494cc0: 0xc15e94e  jal         func_57A538
    ctx->pc = 0x494CC0u;
    SET_GPR_U32(ctx, 31, 0x494CC8u);
    ctx->pc = 0x494CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494CC0u;
    // 0x494cc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57A538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57A538u, 0x494CC0u, 0x494CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494CC8u;
label_494cc8:
    // 0x494cc8: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x494cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x494ccc: 0xc1f1f50  jal         func_7C7D40
    ctx->pc = 0x494CCCu;
    SET_GPR_U32(ctx, 31, 0x494CD4u);
    ctx->pc = 0x494CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494CCCu;
    // 0x494cd0: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7D40u, 0x494CCCu, 0x494CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494CD4u;
label_494cd4:
    // 0x494cd4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x494cd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494cd8: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x494cd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x494cdc: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x494cdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x494ce0: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x494ce0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x494ce4: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x494ce4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x494ce8: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x494ce8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x494cec: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x494cecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x494cf0: 0x3e00008  jr          $ra
    ctx->pc = 0x494CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x494CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494CF0u;
        // 0x494cf4: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x494CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x494CF8u;
}
