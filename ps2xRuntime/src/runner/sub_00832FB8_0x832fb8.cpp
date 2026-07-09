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

// Function: sub_00832FB8
// Address: 0x832fb8 - 0x8330b8
void sub_00832FB8_0x832fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00832FB8_0x832fb8");
#endif

    switch (ctx->pc) {
        case 0x832fd4u: goto label_832fd4;
        case 0x832ff0u: goto label_832ff0;
        case 0x833000u: goto label_833000;
        case 0x833034u: goto label_833034;
        case 0x833054u: goto label_833054;
        case 0x833064u: goto label_833064;
        case 0x833080u: goto label_833080;
        case 0x833090u: goto label_833090;
        default: break;
    }

    ctx->pc = 0x832fb8u;

    // 0x832fb8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x832fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x832fbc: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x832fbcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x832fc0: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x832fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x832fc4: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x832fc4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x832fc8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x832fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x832fcc: 0xc20d042  jal         func_834108
    ctx->pc = 0x832FCCu;
    SET_GPR_U32(ctx, 31, 0x832FD4u);
    ctx->pc = 0x832FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832FCCu;
    // 0x832fd0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x834108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x834108u, 0x832FCCu, 0x832FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832FD4u;
label_832fd4:
    // 0x832fd4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x832fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x832fd8: 0x8c50f5c0  lw          $s0, -0xA40($v0)
    ctx->pc = 0x832fd8u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x8FF5C0u));
    // 0x832fdc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x832fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x832fe0: 0x1203002d  beq         $s0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x832FE0u;
    {
        const bool branch_taken_0x832fe0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x832FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832FE0u;
        // 0x832fe4: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x832fe0) {
            ctx->pc = 0x833098u;
            goto label_833098;
        }
    }
    ctx->pc = 0x832FE8u;
    // 0x832fe8: 0xc1e240a  jal         func_789028
    ctx->pc = 0x832FE8u;
    SET_GPR_U32(ctx, 31, 0x832FF0u);
    ctx->pc = 0x832FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832FE8u;
    // 0x832fec: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x789028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789028u, 0x832FE8u, 0x832FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x832FF0u;
label_832ff0:
    // 0x832ff0: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x832FF0u;
    {
        const bool branch_taken_0x832ff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x832FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x832FF0u;
        // 0x832ff4: 0x4600a806  mov.s       $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x832ff0) {
            ctx->pc = 0x83309Cu;
            goto label_83309c;
        }
    }
    ctx->pc = 0x832FF8u;
    // 0x832ff8: 0xc1e23f8  jal         func_788FE0
    ctx->pc = 0x832FF8u;
    SET_GPR_U32(ctx, 31, 0x833000u);
    ctx->pc = 0x832FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x832FF8u;
    // 0x832ffc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x788FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x788FE0u, 0x832FF8u, 0x833000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x833000u;
label_833000:
    // 0x833000: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x833000u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x833004: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x833004u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x833008: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x833008u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x83300c: 0x0  nop
    ctx->pc = 0x83300cu;
    // NOP
    // 0x833010: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x833010u;
    {
        const bool branch_taken_0x833010 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x833014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833010u;
        // 0x833014: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833010) {
            ctx->pc = 0x833098u;
            goto label_833098;
        }
    }
    ctx->pc = 0x833018u;
    // 0x833018: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x833018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83301c: 0x24424240  addiu       $v0, $v0, 0x4240
    ctx->pc = 0x83301cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16960));
    // 0x833020: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x833020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x833024: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x833024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x833028: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x833028u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x83302c: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x83302Cu;
    SET_GPR_U32(ctx, 31, 0x833034u);
    ctx->pc = 0x833030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83302Cu;
    // 0x833030: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x83302Cu, 0x833034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x833034u;
label_833034:
    // 0x833034: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x833034u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x833038: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x833038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x83303c: 0xffa30018  sd          $v1, 0x18($sp)
    ctx->pc = 0x83303cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 3));
    // 0x833040: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x833040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x833044: 0x12030005  beq         $s0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x833044u;
    {
        const bool branch_taken_0x833044 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x833048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833044u;
        // 0x833048: 0xffa20010  sd          $v0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833044) {
            ctx->pc = 0x83305Cu;
            goto label_83305c;
        }
    }
    ctx->pc = 0x83304Cu;
    // 0x83304c: 0xc1e236e  jal         func_788DB8
    ctx->pc = 0x83304Cu;
    SET_GPR_U32(ctx, 31, 0x833054u);
    ctx->pc = 0x833050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83304Cu;
    // 0x833050: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x788DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x788DB8u, 0x83304Cu, 0x833054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x833054u;
label_833054:
    // 0x833054: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x833054u;
    {
        const bool branch_taken_0x833054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x833058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833054u;
        // 0x833058: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833054) {
            ctx->pc = 0x833070u;
            goto label_833070;
        }
    }
    ctx->pc = 0x83305Cu;
label_83305c:
    // 0x83305c: 0xc1eb516  jal         func_7AD458
    ctx->pc = 0x83305Cu;
    SET_GPR_U32(ctx, 31, 0x833064u);
    ctx->pc = 0x7AD458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD458u, 0x83305Cu, 0x833064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x833064u;
label_833064:
    // 0x833064: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x833064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x833068: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x833068u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x83306c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x83306cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_833070:
    // 0x833070: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x833070u;
    {
        const bool branch_taken_0x833070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x833070) {
            ctx->pc = 0x833088u;
            goto label_833088;
        }
    }
    ctx->pc = 0x833078u;
    // 0x833078: 0xc1eb516  jal         func_7AD458
    ctx->pc = 0x833078u;
    SET_GPR_U32(ctx, 31, 0x833080u);
    ctx->pc = 0x7AD458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD458u, 0x833078u, 0x833080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x833080u;
label_833080:
    // 0x833080: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x833080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x833084: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x833084u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_833088:
    // 0x833088: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x833088u;
    SET_GPR_U32(ctx, 31, 0x833090u);
    ctx->pc = 0x83308Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x833088u;
    // 0x83308c: 0xdfa40018  ld          $a0, 0x18($sp) (Delay Slot)
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x833088u, 0x833090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x833090u;
label_833090:
    // 0x833090: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x833090u;
    {
        const bool branch_taken_0x833090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x833094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x833090u;
        // 0x833094: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x833090) {
            ctx->pc = 0x8330A0u;
            goto label_8330a0;
        }
    }
    ctx->pc = 0x833098u;
label_833098:
    // 0x833098: 0x4600a806  mov.s       $f0, $f21
    ctx->pc = 0x833098u;
    ctx->f[0] = FPU_MOV_S(ctx->f[21]);
label_83309c:
    // 0x83309c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x83309cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_8330a0:
    // 0x8330a0: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x8330a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8330a4: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x8330a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x8330a8: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x8330a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x8330ac: 0x3e00008  jr          $ra
    ctx->pc = 0x8330ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8330B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8330ACu;
        // 0x8330b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8330ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8330B4u;
    // 0x8330b4: 0x0  nop
    ctx->pc = 0x8330b4u;
    // NOP
}
