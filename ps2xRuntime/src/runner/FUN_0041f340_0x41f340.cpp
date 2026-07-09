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

// Function: FUN_0041f340
// Address: 0x41f340 - 0x41f43c
void FUN_0041f340_0x41f340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041f340_0x41f340");
#endif

    switch (ctx->pc) {
        case 0x41f358u: goto label_41f358;
        case 0x41f374u: goto label_41f374;
        case 0x41f37cu: goto label_41f37c;
        case 0x41f384u: goto label_41f384;
        case 0x41f398u: goto label_41f398;
        case 0x41f3a0u: goto label_41f3a0;
        case 0x41f3b0u: goto label_41f3b0;
        case 0x41f3c4u: goto label_41f3c4;
        case 0x41f3ccu: goto label_41f3cc;
        case 0x41f3d4u: goto label_41f3d4;
        case 0x41f3e4u: goto label_41f3e4;
        case 0x41f3ecu: goto label_41f3ec;
        case 0x41f3f4u: goto label_41f3f4;
        case 0x41f420u: goto label_41f420;
        case 0x41f428u: goto label_41f428;
        default: break;
    }

    ctx->pc = 0x41f340u;

    // 0x41f340: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x41f340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x41f344: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x41f344u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x41f348: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41f348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x41f34c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41f34cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41f350: 0xc1079d2  jal         func_41E748
    ctx->pc = 0x41F350u;
    SET_GPR_U32(ctx, 31, 0x41F358u);
    ctx->pc = 0x41F354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F350u;
    // 0x41f354: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x41E748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41E748u, 0x41F350u, 0x41F358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F358u;
label_41f358:
    // 0x41f358: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41f358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41f35c: 0x24503900  addiu       $s0, $v0, 0x3900
    ctx->pc = 0x41f35cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 14592));
    // 0x41f360: 0x92030031  lbu         $v1, 0x31($s0)
    ctx->pc = 0x41f360u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x943931u));
    // 0x41f364: 0x54600025  bnel        $v1, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x41F364u;
    {
        const bool branch_taken_0x41f364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x41f364) {
            ctx->pc = 0x41F368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41F364u;
            // 0x41f368: 0xc6000018  lwc1        $f0, 0x18($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x41F3FCu;
            goto label_41f3fc;
        }
    }
    ctx->pc = 0x41F36Cu;
    // 0x41f36c: 0xc107a20  jal         func_41E880
    ctx->pc = 0x41F36Cu;
    SET_GPR_U32(ctx, 31, 0x41F374u);
    ctx->pc = 0x41F370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F36Cu;
    // 0x41f370: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x41E880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41E880u, 0x41F36Cu, 0x41F374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F374u;
label_41f374:
    // 0x41f374: 0xc107b78  jal         func_41EDE0
    ctx->pc = 0x41F374u;
    SET_GPR_U32(ctx, 31, 0x41F37Cu);
    ctx->pc = 0x41F378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F374u;
    // 0x41f378: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x41EDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41EDE0u, 0x41F374u, 0x41F37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F37Cu;
label_41f37c:
    // 0x41f37c: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x41F37Cu;
    SET_GPR_U32(ctx, 31, 0x41F384u);
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x41F37Cu, 0x41F384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F384u;
label_41f384:
    // 0x41f384: 0x1c400008  bgtz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x41F384u;
    {
        const bool branch_taken_0x41f384 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x41F388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F384u;
        // 0x41f388: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f384) {
            ctx->pc = 0x41F3A8u;
            goto label_41f3a8;
        }
    }
    ctx->pc = 0x41F38Cu;
    // 0x41f38c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x41f38cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x41f390: 0xc10790a  jal         func_41E428
    ctx->pc = 0x41F390u;
    SET_GPR_U32(ctx, 31, 0x41F398u);
    ctx->pc = 0x41F394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F390u;
    // 0x41f394: 0xa2020031  sb          $v0, 0x31($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 49), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41E428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41E428u, 0x41F390u, 0x41F398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F398u;
label_41f398:
    // 0x41f398: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x41F398u;
    SET_GPR_U32(ctx, 31, 0x41F3A0u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x41F398u, 0x41F3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F3A0u;
label_41f3a0:
    // 0x41f3a0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x41F3A0u;
    {
        const bool branch_taken_0x41f3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x41f3a0) {
            ctx->pc = 0x41F3E4u;
            goto label_41f3e4;
        }
    }
    ctx->pc = 0x41F3A8u;
label_41f3a8:
    // 0x41f3a8: 0xc1078a0  jal         func_41E280
    ctx->pc = 0x41F3A8u;
    SET_GPR_U32(ctx, 31, 0x41F3B0u);
    ctx->pc = 0x41F3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F3A8u;
    // 0x41f3ac: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x41E280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41E280u, 0x41F3A8u, 0x41F3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F3B0u;
label_41f3b0:
    // 0x41f3b0: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x41F3B0u;
    {
        const bool branch_taken_0x41f3b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41F3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F3B0u;
        // 0x41f3b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f3b0) {
            ctx->pc = 0x41F420u;
            goto label_41f420;
        }
    }
    ctx->pc = 0x41F3B8u;
    // 0x41f3b8: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x41f3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x41f3bc: 0xc10790a  jal         func_41E428
    ctx->pc = 0x41F3BCu;
    SET_GPR_U32(ctx, 31, 0x41F3C4u);
    ctx->pc = 0x41F3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F3BCu;
    // 0x41f3c0: 0xa2020031  sb          $v0, 0x31($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 49), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41E428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41E428u, 0x41F3BCu, 0x41F3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F3C4u;
label_41f3c4:
    // 0x41f3c4: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x41F3C4u;
    SET_GPR_U32(ctx, 31, 0x41F3CCu);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x41F3C4u, 0x41F3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F3CCu;
label_41f3cc:
    // 0x41f3cc: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x41F3CCu;
    SET_GPR_U32(ctx, 31, 0x41F3D4u);
    ctx->pc = 0x41F3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F3CCu;
    // 0x41f3d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x41F3CCu, 0x41F3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F3D4u;
label_41f3d4:
    // 0x41f3d4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x41f3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x41f3d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41f3d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41f3dc: 0xc10f640  jal         func_43D900
    ctx->pc = 0x41F3DCu;
    SET_GPR_U32(ctx, 31, 0x41F3E4u);
    ctx->pc = 0x41F3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41F3DCu;
    // 0x41f3e0: 0x24a57cb8  addiu       $a1, $a1, 0x7CB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D900u, 0x41F3DCu, 0x41F3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F3E4u;
label_41f3e4:
    // 0x41f3e4: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x41F3E4u;
    SET_GPR_U32(ctx, 31, 0x41F3ECu);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x41F3E4u, 0x41F3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F3ECu;
label_41f3ec:
    // 0x41f3ec: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x41F3ECu;
    SET_GPR_U32(ctx, 31, 0x41F3F4u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x41F3ECu, 0x41F3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F3F4u;
label_41f3f4:
    // 0x41f3f4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x41F3F4u;
    {
        const bool branch_taken_0x41f3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x41f3f4) {
            ctx->pc = 0x41F420u;
            goto label_41f420;
        }
    }
    ctx->pc = 0x41F3FCu;
label_41f3fc:
    // 0x41f3fc: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x41f3fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x41f400: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41f400u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41f404: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x41f404u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x41f408: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x41f408u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41f40c: 0x0  nop
    ctx->pc = 0x41f40cu;
    // NOP
    // 0x41f410: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x41F410u;
    {
        const bool branch_taken_0x41f410 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41F414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F410u;
        // 0x41f414: 0xe6000018  swc1        $f0, 0x18($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x41f410) {
            ctx->pc = 0x41F420u;
            goto label_41f420;
        }
    }
    ctx->pc = 0x41F418u;
    // 0x41f418: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x41F418u;
    SET_GPR_U32(ctx, 31, 0x41F420u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x41F418u, 0x41F420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F420u;
label_41f420:
    // 0x41f420: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x41F420u;
    SET_GPR_U32(ctx, 31, 0x41F428u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x41F420u, 0x41F428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41F428u;
label_41f428:
    // 0x41f428: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41f428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41f42c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41f42cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41f430: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x41f430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41f434: 0x3e00008  jr          $ra
    ctx->pc = 0x41F434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41F438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41F434u;
        // 0x41f438: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41F434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41F43Cu;
}
