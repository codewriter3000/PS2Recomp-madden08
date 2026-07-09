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

// Function: FUN_0054ef70
// Address: 0x54ef70 - 0x54f190
void FUN_0054ef70_0x54ef70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054ef70_0x54ef70");
#endif

    switch (ctx->pc) {
        case 0x54ef9cu: goto label_54ef9c;
        case 0x54efa8u: goto label_54efa8;
        case 0x54efb0u: goto label_54efb0;
        case 0x54efccu: goto label_54efcc;
        case 0x54f020u: goto label_54f020;
        case 0x54f040u: goto label_54f040;
        case 0x54f058u: goto label_54f058;
        case 0x54f078u: goto label_54f078;
        case 0x54f084u: goto label_54f084;
        case 0x54f094u: goto label_54f094;
        case 0x54f0a4u: goto label_54f0a4;
        case 0x54f0b8u: goto label_54f0b8;
        case 0x54f0c8u: goto label_54f0c8;
        case 0x54f0fcu: goto label_54f0fc;
        case 0x54f11cu: goto label_54f11c;
        case 0x54f138u: goto label_54f138;
        case 0x54f154u: goto label_54f154;
        case 0x54f160u: goto label_54f160;
        case 0x54f168u: goto label_54f168;
        default: break;
    }

    ctx->pc = 0x54ef70u;

    // 0x54ef70: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x54ef70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x54ef74: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x54ef74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x54ef78: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x54ef78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x54ef7c: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x54ef7cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x54ef80: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x54ef80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x54ef84: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x54ef84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x54ef88: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x54ef88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x54ef8c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x54ef8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x54ef90: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x54ef90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x54ef94: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x54EF94u;
    SET_GPR_U32(ctx, 31, 0x54EF9Cu);
    ctx->pc = 0x54EF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54EF94u;
    // 0x54ef98: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x54EF94u, 0x54EF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54EF9Cu;
label_54ef9c:
    // 0x54ef9c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x54ef9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x54efa0: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x54EFA0u;
    {
        const bool branch_taken_0x54efa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54EFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54EFA0u;
        // 0x54efa4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54efa0) {
            ctx->pc = 0x54F09Cu;
            goto label_54f09c;
        }
    }
    ctx->pc = 0x54EFA8u;
label_54efa8:
    // 0x54efa8: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x54EFA8u;
    SET_GPR_U32(ctx, 31, 0x54EFB0u);
    ctx->pc = 0x54EFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54EFA8u;
    // 0x54efac: 0x3414ffff  ori         $s4, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x54EFA8u, 0x54EFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54EFB0u;
label_54efb0:
    // 0x54efb0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x54efb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54efb4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x54efb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x54efb8: 0x26320a78  addiu       $s2, $s1, 0xA78
    ctx->pc = 0x54efb8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 2680));
    // 0x54efbc: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x54efbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x54efc0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x54efc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54efc4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x54EFC4u;
    SET_GPR_U32(ctx, 31, 0x54EFCCu);
    ctx->pc = 0x54EFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54EFC4u;
    // 0x54efc8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x54EFC4u, 0x54EFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54EFCCu;
label_54efcc:
    // 0x54efcc: 0x10540031  beq         $v0, $s4, . + 4 + (0x31 << 2)
    ctx->pc = 0x54EFCCu;
    {
        const bool branch_taken_0x54efcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x54EFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54EFCCu;
        // 0x54efd0: 0x22880  sll         $a1, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54efcc) {
            ctx->pc = 0x54F094u;
            goto label_54f094;
        }
    }
    ctx->pc = 0x54EFD4u;
    // 0x54efd4: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x54efd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x54efd8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x54efd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x54efdc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x54efdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x54efe0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x54efe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54efe4: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x54efe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x54efe8: 0x80620001  lb          $v0, 0x1($v1)
    ctx->pc = 0x54efe8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x54efec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x54efecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54eff0: 0x0  nop
    ctx->pc = 0x54eff0u;
    // NOP
    // 0x54eff4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x54eff4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x54eff8: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x54eff8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x54effc: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x54effcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x54f000: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x54f000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x54f004: 0x80a30002  lb          $v1, 0x2($a1)
    ctx->pc = 0x54f004u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x54f008: 0xe7a10018  swc1        $f1, 0x18($sp)
    ctx->pc = 0x54f008u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x54f00c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x54f00cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54f010: 0x0  nop
    ctx->pc = 0x54f010u;
    // NOP
    // 0x54f014: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x54f014u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x54f018: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x54F018u;
    SET_GPR_U32(ctx, 31, 0x54F020u);
    ctx->pc = 0x54F01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F018u;
    // 0x54f01c: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x54F018u, 0x54F020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F020u;
label_54f020:
    // 0x54f020: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x54f020u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f024: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x54F024u;
    {
        const bool branch_taken_0x54f024 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x54F028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F024u;
        // 0x54f028: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f024) {
            ctx->pc = 0x54F064u;
            goto label_54f064;
        }
    }
    ctx->pc = 0x54F02Cu;
    // 0x54f02c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x54f02cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f030: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x54f030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x54f034: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x54f034u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x54f038: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x54F038u;
    SET_GPR_U32(ctx, 31, 0x54F040u);
    ctx->pc = 0x54F03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F038u;
    // 0x54f03c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x54F038u, 0x54F040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F040u;
label_54f040:
    // 0x54f040: 0x10540006  beq         $v0, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x54F040u;
    {
        const bool branch_taken_0x54f040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x54F044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F040u;
        // 0x54f044: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f040) {
            ctx->pc = 0x54F05Cu;
            goto label_54f05c;
        }
    }
    ctx->pc = 0x54F048u;
    // 0x54f048: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x54f048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x54f04c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x54f04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x54f050: 0xc14745a  jal         func_51D168
    ctx->pc = 0x54F050u;
    SET_GPR_U32(ctx, 31, 0x54F058u);
    ctx->pc = 0x54F054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F050u;
    // 0x54f054: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x54F050u, 0x54F058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F058u;
label_54f058:
    // 0x54f058: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x54f058u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_54f05c:
    // 0x54f05c: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x54F05Cu;
    {
        const bool branch_taken_0x54f05c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x54F060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F05Cu;
        // 0x54f060: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f05c) {
            ctx->pc = 0x54F094u;
            goto label_54f094;
        }
    }
    ctx->pc = 0x54F064u;
label_54f064:
    // 0x54f064: 0xe7b40028  swc1        $f20, 0x28($sp)
    ctx->pc = 0x54f064u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x54f068: 0xe7b40024  swc1        $f20, 0x24($sp)
    ctx->pc = 0x54f068u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x54f06c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54f06cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f070: 0xc14755a  jal         func_51D568
    ctx->pc = 0x54F070u;
    SET_GPR_U32(ctx, 31, 0x54F078u);
    ctx->pc = 0x54F074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F070u;
    // 0x54f074: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D568u, 0x54F070u, 0x54F078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F078u;
label_54f078:
    // 0x54f078: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54f078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f07c: 0xc147514  jal         func_51D450
    ctx->pc = 0x54F07Cu;
    SET_GPR_U32(ctx, 31, 0x54F084u);
    ctx->pc = 0x54F080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F07Cu;
    // 0x54f080: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x54F07Cu, 0x54F084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F084u;
label_54f084:
    // 0x54f084: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54f084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f088: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x54f088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x54f08c: 0xc147406  jal         func_51D018
    ctx->pc = 0x54F08Cu;
    SET_GPR_U32(ctx, 31, 0x54F094u);
    ctx->pc = 0x54F090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F08Cu;
    // 0x54f090: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x54F08Cu, 0x54F094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F094u;
label_54f094:
    // 0x54f094: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x54f094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x54f098: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x54f098u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_54f09c:
    // 0x54f09c: 0xc1532b0  jal         func_54CAC0
    ctx->pc = 0x54F09Cu;
    SET_GPR_U32(ctx, 31, 0x54F0A4u);
    ctx->pc = 0x54CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAC0u, 0x54F09Cu, 0x54F0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F0A4u;
label_54f0a4:
    // 0x54f0a4: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x54f0a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x54f0a8: 0x1440ffbf  bnez        $v0, . + 4 + (-0x41 << 2)
    ctx->pc = 0x54F0A8u;
    {
        const bool branch_taken_0x54f0a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54F0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F0A8u;
        // 0x54f0ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f0a8) {
            ctx->pc = 0x54EFA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54efa8;
        }
    }
    ctx->pc = 0x54F0B0u;
    // 0x54f0b0: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x54F0B0u;
    SET_GPR_U32(ctx, 31, 0x54F0B8u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x54F0B0u, 0x54F0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F0B8u;
label_54f0b8:
    // 0x54f0b8: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x54F0B8u;
    {
        const bool branch_taken_0x54f0b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54F0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F0B8u;
        // 0x54f0bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54f0b8) {
            ctx->pc = 0x54F158u;
            goto label_54f158;
        }
    }
    ctx->pc = 0x54F0C0u;
    // 0x54f0c0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x54F0C0u;
    SET_GPR_U32(ctx, 31, 0x54F0C8u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x54F0C0u, 0x54F0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F0C8u;
label_54f0c8:
    // 0x54f0c8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x54f0c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x54f0cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x54f0ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f0d0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x54f0d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x54f0d4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x54f0d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x54f0d8: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x54f0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x54f0dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x54f0dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f0e0: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x54f0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x54f0e4: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x54f0e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x54f0e8: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x54f0e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x54f0ec: 0xb3a20037  sdl         $v0, 0x37($sp)
    ctx->pc = 0x54f0ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54f0f0: 0xb7a20030  sdr         $v0, 0x30($sp)
    ctx->pc = 0x54f0f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x54f0f4: 0xc147406  jal         func_51D018
    ctx->pc = 0x54F0F4u;
    SET_GPR_U32(ctx, 31, 0x54F0FCu);
    ctx->pc = 0x54F0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F0F4u;
    // 0x54f0f8: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x54F0F4u, 0x54F0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F0FCu;
label_54f0fc:
    // 0x54f0fc: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x54f0fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54f100: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x54f100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x54f104: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x54f104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54f108: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x54f108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f10c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x54f10cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x54f110: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x54f110u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x54f114: 0xc147514  jal         func_51D450
    ctx->pc = 0x54F114u;
    SET_GPR_U32(ctx, 31, 0x54F11Cu);
    ctx->pc = 0x54F118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F114u;
    // 0x54f118: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x54F114u, 0x54F11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F11Cu;
label_54f11c:
    // 0x54f11c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x54f11cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54f120: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x54f120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f124: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x54f124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x54f128: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x54f128u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x54f12c: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x54f12cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x54f130: 0xc14755a  jal         func_51D568
    ctx->pc = 0x54F130u;
    SET_GPR_U32(ctx, 31, 0x54F138u);
    ctx->pc = 0x54F134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F130u;
    // 0x54f134: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D568u, 0x54F130u, 0x54F138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F138u;
label_54f138:
    // 0x54f138: 0x3c02ffc0  lui         $v0, 0xFFC0
    ctx->pc = 0x54f138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65472 << 16));
    // 0x54f13c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x54f13cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f140: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x54f140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x54f144: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x54f144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f148: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x54f148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x54f14c: 0xc148036  jal         func_5200D8
    ctx->pc = 0x54F14Cu;
    SET_GPR_U32(ctx, 31, 0x54F154u);
    ctx->pc = 0x54F150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F14Cu;
    // 0x54f150: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5200D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5200D8u, 0x54F14Cu, 0x54F154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F154u;
label_54f154:
    // 0x54f154: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x54f154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_54f158:
    // 0x54f158: 0xc15344e  jal         func_54D138
    ctx->pc = 0x54F158u;
    SET_GPR_U32(ctx, 31, 0x54F160u);
    ctx->pc = 0x54F15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F158u;
    // 0x54f15c: 0xa3828ef8  sb          $v0, -0x7108($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938360), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D138u, 0x54F158u, 0x54F160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F160u;
label_54f160:
    // 0x54f160: 0xc1537e8  jal         func_54DFA0
    ctx->pc = 0x54F160u;
    SET_GPR_U32(ctx, 31, 0x54F168u);
    ctx->pc = 0x54F164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F160u;
    // 0x54f164: 0xa3808ef8  sb          $zero, -0x7108($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938360), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54DFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54DFA0u, 0x54F160u, 0x54F168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F168u;
label_54f168:
    // 0x54f168: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x54f168u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x54f16c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x54f16cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x54f170: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x54f170u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x54f174: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x54f174u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x54f178: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x54f178u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x54f17c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x54f17cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54f180: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x54f180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54f184: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x54f184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x54f188: 0x3e00008  jr          $ra
    ctx->pc = 0x54F188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54F18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F188u;
        // 0x54f18c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54F188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54F190u;
}
