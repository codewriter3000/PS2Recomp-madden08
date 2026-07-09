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

// Function: FUN_00386f88
// Address: 0x386f88 - 0x387064
void FUN_00386f88_0x386f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00386f88_0x386f88");
#endif

    switch (ctx->pc) {
        case 0x386fe4u: goto label_386fe4;
        case 0x386ffcu: goto label_386ffc;
        case 0x387010u: goto label_387010;
        case 0x38701cu: goto label_38701c;
        case 0x387028u: goto label_387028;
        case 0x387034u: goto label_387034;
        case 0x387048u: goto label_387048;
        default: break;
    }

    ctx->pc = 0x386f88u;

    // 0x386f88: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x386f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x386f8c: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x386f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
    // 0x386f90: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x386f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x386f94: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x386f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x386f98: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x386f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x386f9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x386f9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x386fa0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x386fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x386fa4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x386fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x386fa8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x386fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x386fac: 0x24c6e338  addiu       $a2, $a2, -0x1CC8
    ctx->pc = 0x386facu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959928));
    // 0x386fb0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x386fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x386fb4: 0x2442e318  addiu       $v0, $v0, -0x1CE8
    ctx->pc = 0x386fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959896));
    // 0x386fb8: 0x2463e370  addiu       $v1, $v1, -0x1C90
    ctx->pc = 0x386fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959984));
    // 0x386fbc: 0xae060018  sw          $a2, 0x18($s0)
    ctx->pc = 0x386fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 6));
    // 0x386fc0: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x386fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x386fc4: 0x26120018  addiu       $s2, $s0, 0x18
    ctx->pc = 0x386fc4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x386fc8: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x386fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x386fcc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x386fccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x386fd0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x386fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x386fd4: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x386fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x386fd8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x386fd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x386fdc: 0xc11703a  jal         func_45C0E8
    ctx->pc = 0x386FDCu;
    SET_GPR_U32(ctx, 31, 0x386FE4u);
    ctx->pc = 0x386FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386FDCu;
    // 0x386fe0: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x386FDCu, 0x386FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386FE4u;
label_386fe4:
    // 0x386fe4: 0x2611001c  addiu       $s1, $s0, 0x1C
    ctx->pc = 0x386fe4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x386fe8: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x386fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x386fec: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x386fecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x386ff0: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x386ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x386ff4: 0xc11703a  jal         func_45C0E8
    ctx->pc = 0x386FF4u;
    SET_GPR_U32(ctx, 31, 0x386FFCu);
    ctx->pc = 0x386FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386FF4u;
    // 0x386ff8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x386FF4u, 0x386FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386FFCu;
label_386ffc:
    // 0x386ffc: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x386ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x387000: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x387000u;
    {
        const bool branch_taken_0x387000 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x387000) {
            ctx->pc = 0x387004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x387000u;
            // 0x387004: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x387014u;
            goto label_387014;
        }
    }
    ctx->pc = 0x387008u;
    // 0x387008: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x387008u;
    SET_GPR_U32(ctx, 31, 0x387010u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x387008u, 0x387010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387010u;
label_387010:
    // 0x387010: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x387010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_387014:
    // 0x387014: 0xc0de6d2  jal         func_379B48
    ctx->pc = 0x387014u;
    SET_GPR_U32(ctx, 31, 0x38701Cu);
    ctx->pc = 0x387018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387014u;
    // 0x387018: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379B48u, 0x387014u, 0x38701Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38701Cu;
label_38701c:
    // 0x38701c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x38701cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x387020: 0xc0de44a  jal         func_379128
    ctx->pc = 0x387020u;
    SET_GPR_U32(ctx, 31, 0x387028u);
    ctx->pc = 0x387024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387020u;
    // 0x387024: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379128u, 0x387020u, 0x387028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387028u;
label_387028:
    // 0x387028: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x387028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38702c: 0xc0e3ccc  jal         func_38F330
    ctx->pc = 0x38702Cu;
    SET_GPR_U32(ctx, 31, 0x387034u);
    ctx->pc = 0x387030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38702Cu;
    // 0x387030: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x38702Cu, 0x387034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387034u;
label_387034:
    // 0x387034: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x387034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x387038: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x387038u;
    {
        const bool branch_taken_0x387038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x387038) {
            ctx->pc = 0x38703Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x387038u;
            // 0x38703c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38704Cu;
            goto label_38704c;
        }
    }
    ctx->pc = 0x387040u;
    // 0x387040: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x387040u;
    SET_GPR_U32(ctx, 31, 0x387048u);
    ctx->pc = 0x387044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387040u;
    // 0x387044: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x387040u, 0x387048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387048u;
label_387048:
    // 0x387048: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x387048u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_38704c:
    // 0x38704c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x38704cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x387050: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x387050u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x387054: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x387054u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x387058: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x387058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x38705c: 0x3e00008  jr          $ra
    ctx->pc = 0x38705Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x387060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38705Cu;
        // 0x387060: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38705Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x387064u;
}
